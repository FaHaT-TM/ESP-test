#!/usr/bin/env python3
from pathlib import Path

p = Path("exens-analysis/DYNAMIC.md")
t = p.read_text(encoding="utf-8")

old_tail = """перехват вызова `EVP_KDF_derive` при живом обмене.

---

## 4. Где сломается"""

new_tail = """перехват вызова `EVP_KDF_derive` при живом обмене.

#### Подтверждение имени пайпа и чистые watcher-ы (шаг 9)

Имя handle проверено прямым запросом, не по флагам и размеру буфера.
Инструмент `tools/pipe_name_check.py`: короткий elevated Frida attach
без хуков, `ntdll!NtQueryObject(h, ObjectNameInformation=1, ...)`
(класс 1 — имя объекта, UNICODE_STRING: длина u16 в `+0`, указатель
в `+8`). Прогон 12.12.2026 14:48:37, служба PID 13996:

| Handle | Имя объекта (NtQueryObject, класс 1) | `GetNamedPipeInfo` рядом |
|---|---|---|
| `0x390` | `\\\\Device\\\\NamedPipe\\\\exens_service` (len 62) | ok, flags 5, out/in 16384/16384, maxInst 255 |
| `0x278` | `\\\\Device\\\\HarddiskVolume4\\\\Program Files\\\\Exens\\\\logs\\\\service.log` (len 120) | FAIL |
| `0x224` | пусто (len 0) | FAIL |
| `0x2b0` | пусто (len 0) | FAIL |

Выводы:

1. `0x390` в сессии PID 13996 — именно пайп `\\\\.\\pipe\\exens_service`.
   Ранее назван по косвенным признакам (flags 5, буфер 16384); теперь имя
   снято напрямую классом 1. Старый handle `0x2b0` из окна PID 5848 в этой
   сессии отсутствует (имя пусто, `GetNamedPipeInfo` FAIL) — переносить
   номера handle между сессиями нельзя.
2. `0x278` в PID 13996 — не пайп, а прямая запись в файл
   `service.log`. В прошлых окнах кадры этого вида (55/45/35 байта,
   u64 длина + 16 байт заголовка + шифртекст + `00`) записывались именно
   сюда и ошибочно читались как трафик пайпа. Фильтр по
   `GetNamedPipeInfo` это не отсекал полностью: `0x224` тоже проходил
   как пайп в другом окне. Только имя объекта класса 1 различает
   `exens_service` от `service.log` надёжно.

Чистые watcher-ы (переписаны 12.12.2026 после аудита дублей):

- `tools/pipe_watcher.py` (165 строк): один хук `kernel32!WriteFile`,
  один хук `kernel32!ReadFile`. Имя handle — `NtQueryObject` класс 1
  один раз на handle, кэш; пишутся только handle с именем, содержащим
  `exens_service`.
- `tools/pipe_bt_watcher.py` (174 строки): тот же именной фильтр;
  одна запись на пару (функция, первый вызывающий RVA в образе
  `ExensService.exe`), бектрейс до 12 кадров.
- `tools/derive_diff_watcher.py` (232 строки): diff-хук derivewrap
  RVA `0x38f360` (снапшоты `rcx`/`s1`/`s2` на входе, diff в Python —
  JS-diff с `NativePointer()` без `new` давал
  `TypeError: must be called with new` и удалён) плюс тот же именной
  фильтр пайпа.

Что убрано относительно версий этого шага до правки:

- Дубли kernel32+kernelbase: `pipe_watcher2.py` цеплял
  `kernel32.dll`, `KERNEL32.DLL`, `kernelbase.dll`, `KERNELBASE.dll`
  (адреса одни и те же — каждая запись писалась до 4 раз);
  `pipe_bt_watcher.py`/`derive_diff_watcher.py` — двумя именами.
  Оставлен один `kernel32.dll`: адрес экспорта уникален в процессе,
  kernelbase форвардит в те же тела.
- `PeekNamedPipe`/`ReadFileEx`/`WriteFileEx`/`ConnectNamedPipe`/
  `CreateNamedPipe*` хуки и заготовка `GetHandleInformation` в пустом
  мониторе; `pipe_diag.py` заменён `pipe_name_check.py`.

Проверка после переписывания: `py_compile` по всем трём watcher-ам
и `pipe_name_check.py` — чисто. Старый elevated watcher старого кода
(Python PID 17324, старт 14:39:23) остановлен; чистый `pipe_watcher.py`
поднят elevated 14:50:32 (Python PID 10312, окно 900 с). На момент
прогона служба PID 13996 уже завершилась (игра жива, лаунчер жив,
`service.log` писался последний раз 14:49) — в логе только стартовая
строка; watcher подцепится к новому PID при следующем старте службы.

---

## 4. Где сломается"""

assert old_tail in t, "tail anchor missing"
t = t.replace(old_tail, new_tail, 1)
p.write_text(t, encoding="utf-8")
print("ok", len(t))
