#!/usr/bin/env python3
"""Soften unproven statements in Third-pass section of DYNAMIC.md.

Only documentation wording changes. VAs, offsets, counts untouched.
"""
from pathlib import Path

p = Path("exens-analysis/DYNAMIC.md")
s = p.read_text(encoding="utf-8")

replacements = [
    # §1 table row about packet registry
    (
        "| Пакеты `PacketBCListDriversRequest`/`…Response` в реестре | `…request.PacketBCListDriversRequest` — file `0x4a8e73d`, 2 копии: `0x4a8e74a` и `0x4abbc5c`. Ответа `PacketCBListDriversResponse` в реестре **нет** (0 в strtab и в TSV-таблицах игры) | §2.2 |\n"
        "| Игра — хозяин перечисления драйверов | `EnumDeviceDrivers(BUF, 0x8000, &need)` → элементы по 8 байт; `GetDeviceDriverBaseNameA` → имя, `GetDeviceDriverFileNameA` → путь; строка `<NAME>` + `\\x3e` (`>`); `<SystemRoot>` (11 байт) заменяется на относительный путь `<backslash>SystemRoot<backslash>...` | §2.2 |",
        "| Пакеты `PacketBCListDriversRequest`/`…Response` в реестре | `…request.PacketBCListDriversRequest` — file `0x4a8e73d`, 2 копии: `0x4a8e74a` и `0x4abbc5c`. Совпадение `PacketCBListDriversResponse` по прямым строкам не найдено (только если считать strtab и TSV-таблицы классов игры; фрагменты имени не проверялись) — это отсутствие по прямым строкам, а не доказательство | §2.2 |\n"
        "| Игра — вероятный хозяин перечисления драйверов | `EnumDeviceDrivers(BUF, 0x8000, &need)` → элементы по 8 байт; `GetDeviceDriverBaseNameA` → имя, `GetDeviceDriverFileNameA` → путь. Похоже на сборку строки `<имя>` + `>`; замена `\"\\SystemRoot\"` (11 байт) по данным дизасма не подтверждена. Роль в EXENS не подтверждена | §2.2 |"
    ),
    # Intro to second pass point 6: "Причина в бинарях"
    (
        "6. Причина в бинарях: `ExensService.exe` не импортирует и не содержит ни одной\n   строки `EnumDeviceDrivers`, `GetDeviceDriverBaseNameW`, `NtQuerySystemInformation`,\n   `SetupDiGetClassDevs` (0 вхождений каждой). Перечисление драйверов делает сама\n   игра: `stalzoner.exe`, файловое смещение `0x4df16ed`, импорты\n   `K32EnumDeviceDrivers`, `K32GetDeviceDriverBaseNameA`, `K32GetDeviceDriverFileNameA`.\n   Читать драйверный список в куче службы бессмысленно.",
        "6. Из статики: `ExensService.exe` **в показанном образе** не содержит строк\n   `EnumDeviceDrivers`, `GetDeviceDriverBaseNameW`, `NtQuerySystemInformation`,\n   `SetupDiGetClassDevs` (0 вхождений каждой). Импорты перечисленных функций\n   есть в `stalzoner.exe` (файловое смещение `0x4df16ed`):\n   `K32EnumDeviceDrivers`, `K32GetDeviceDriverBaseNameA`, `K32GetDeviceDriverFileNameA`.\n   Отсюда следует лишь, что куча службы не показала список драйверов\n   на пройденных окнах; какую роль в EXENS играет перечисление в бинаре игры,\n   статика не подтверждает."
    ),
    # Debugger conclusion "Что остаётся..."
    (
        "Что остаётся для драйверов: трафик пайпа после расшифровки (шаг 8) — там\n`PacketBCListDriversResponse` придёт от игры открытым текстом до шифрования.",
        "Что остаётся для драйверов: трафик пайпа после расшифровки (шаг 8); если\nответ `PacketCBListDriversResponse` придёт — придёт открытым текстом до шифрования."
    ),
    # Third pass header
    (
        "#### Третий проход на драйверы: цепочка игры\n\n"
        "Статика `stalzoner.exe` (82 863 864 байт, sha256 `9664fe10…20713`). Три вызова\nнайдены через IAT (`kernel32.dll`):",
        "#### Третий проход на драйверы: цепочка игры\n\n"
        "Статика `stalzoner.exe` (82 863 864 байт, sha256 `9664fe10…20713`).\n\n"
        "Неподтверждённые выводы этого подраздела (ниже приводится только то, что\nпоказывают байты и дизасм; остальное помечено как гипотеза): слепок не\nдоказывает `PacketBCListDriversResponse` и не доказывает, что игра выполняет\nчек или нет в живой сессии; динамический проход `live_capture.py` проводился\nпо службе, в куче которой пакетный трафик после шифрования не виден; цепочка\nниже пока собрана по статике и не сверена с живым трафиком.\n\nТри вызова найдены через IAT (`kernel32.dll`):"
    ),
    # "единственный вызывающий код"
    (
        "Функция перечисления драйверов — `0x14433a350`; её единственный вызывающий\nкод — пара соседних вызовов в функции `0x14433f500`: сначала драйверы, затем\nпроцессы (`0x14433a6d0`).",
        "Функция-дроверный кандидат — `0x14433a350`; по прямому `call rel32`\nединственный вызывающий код — пара соседних вызовов в функции `0x14433f500`:\nсначала этот кандидат, затем сборщик процессов (`0x14433a6d0`). Косвенные\nвызовы не проверялись."
    ),
    # How string assembled
    (
        "Как собирается строка. После `EnumDeviceDrivers(BUF, 0x8000, &need)` игра\nпроходит адреса по 8 байт, для каждого зовёт `GetDeviceDriverBaseNameA`\n(ANSI-имя, буфер `0x104` байт) и `GetDeviceDriverFileNameA` в тот же буфер.\nВ поток складывается как `\"<\" + имя + \">\"` (байт `<` = `0x3c`, байт `>` = `0x3e`),\nитог — одна длинная ANSI-цепочка вида `<ntoskrnl.exe><ntdll.dll>…`,\nпрефикс `\\SystemRoot\\` (11 байт) в пути отсекается. Готовая строка\nпередаётся в очередь потока (`0x11`, флаг `0x18`, бит `2`) — тот же конвейер,\nчто у процессов.",
        "Как (предположительно) собирается строка. После `EnumDeviceDrivers(BUF, 0x8000, &need)`\nвыглядит так, что игра проходит адреса по 8 байт, для каждого зовёт\n`GetDeviceDriverBaseNameA` (ANSI-имя, буфер `0x104` байт) и\n`GetDeviceDriverFileNameA` в тот же буфер. Дальше по дизасму виден байт `<` (`0x3c`)\nв начале буфера и `>` (`0x3e`) после имени: похоже на `\"<\" + имя + \">\"`, итог —\nодна длинная ANSI-цепочка вида `<ntoskrnl.exe><ntdll.dll>…` (гипотеза,\nне сверена с живым трафиком). Замена `\"\\SystemRoot\"` (11 байт) по данным\nдизасма не подтверждена. Готовая строка, судя по коду, передаётся в очередь\nпотока (`0x11`, флаг `0x18`, бит `2`) — тот же конвейер, что у процессов."
    ),
    # Registry facts 1..3 + Итого
    (
        "Что сервер требует по реестру. Имя пакета в бинаре — это словарь имён, а не\nсписок вызовов. Три факта:\n\n"
        "1. `PacketBCListDriversRequest` присутствует в реестре пакетов игры\n"
        "   (`0x4a8e73d` + копия `0x4abbc60`), рядом — `…ListModulesRequest` и\n"
        "   `…ListProcessesRequest` на том же блобе:",
        "Что сервер требует по реестру — только то, что видно в бинаре. Имя пакета\n— словарь имён, а не список вызовов. Три факта (с оговорками ниже):\n\n"
        "1. `PacketBCListDriversRequest` присутствует в блобе имён игры\n"
        "   (`0x4a8e73d` + копия `0x4abbc60`), рядом — `…ListModulesRequest` и\n"
        "   `…ListProcessesRequest` на том же блобе:"
    ),
]

for old, new in replacements:
    if old not in s:
        print("NOT FOUND:\n---old---\n", old[:120])
    else:
        s = s.replace(old, new, 1)
        print("ok:", old[:60].replace("\n"," "))

# Separate replacements for fact 2,3 and Итого (contain ambiguous chars, handle by direct slice)
old2 = "2. Пара к нему, `PacketCBListDriversResponse`, в реестре отсутствует: ни в\n   strtab игры, ни в TSV-таблицах классов (`classes.jar`: 63 211 записей,\n   ни одной по подстроке `ListDrivers`)."
new2 = "2. Прямое совпадение `PacketCBListDriversResponse` по строкам не найдено:\n   ни в strtab игры, ни в TSV-таблицах классов (`classes.jar`: 63 211 записей,\n   ни одной по подстроке `ListDrivers`). Фрагменты имени не исследовались;\n   имя может собираться или обфусцироваться."
if old2 in s:
    s = s.replace(old2, new2, 1); print("ok fact2")
else:
    print("NOT FOUND fact2")

old3 = "3. Формат отправки из п. выше — одна ANSI-строка `<a><b><c>`; поля ответа\n   статикой не видны.\n\nИтог: по реестру сервер чек драйверов имеет, вызывающий код — игра\n(не служба и не лаунчер), имя пакета ответа в клиенте отсутствует. Игра чек\nне выполняет: за 180 с и 426 с в куче службы ни запроса, ни ответа\nне встретилось."
new3 = "3. Формат отправки из п. выше — одна ANSI-строка `<a><b><c>` (гипотеза,\n   см. выше); поля ответа статикой не видны.\n\nИтог с оговорками: по реестру сервер, возможно, чек драйверов имеет; по\nстатике вызывающим выглядит именно игра, хотя косвенные вызовы и роль в\nEXENS не проверены; имя пакета ответа по прямым строкам в клиенте не\nнайдено. Из двух живых проходов по куче службы (180 с и 426 с) следов\nзапроса и ответа не видно — это наблюдение по куче службы, а не доказательство,\nчто игра пакет не отправляет в другой момент или канал."
if old3 in s:
    s = s.replace(old3, new3, 1); print("ok fact3")
else:
    print("NOT FOUND fact3")

# Limitation bullet at end of step 7
old_lim = "- `PacketBCListDriversRequest` в реестре пакетов есть (`0x4a8e73d`), но в живой\n  сессии в куче службы он не встретился ни за 180 с, ни за 426 с; пары ему нет —\n  `PacketCBListDriversResponse` в клиенте отсутствует полностью. Игра просто\n  не выполняет этот чек."
new_lim = "- `PacketBCListDriversRequest` в реестре пакетов есть (`0x4a8e73d`), но в живой\n  сессии в куче службы он не встретился ни за 180 с, ни за 426 с; совпадений\n  `PacketCBListDriversResponse` по прямым строкам в клиенте нет. Из этого не\n  следует, что игра чек не выполняет: трафик после шифрования в куче не виден,\n  а сборка имени из фрагментов не исключена."
if old_lim in s:
    s = s.replace(old_lim, new_lim, 1); print("ok lim")
else:
    print("NOT FOUND lim")

p.write_text(s, encoding="utf-8")
print("written", len(s.splitlines()), "lines")
