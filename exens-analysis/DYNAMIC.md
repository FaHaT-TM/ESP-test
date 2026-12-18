# EXENS: динамический разбор `ExensService.exe`

Дата: 12.12.2026. Машина оператора: Windows 10 19045, Python 3.13.4.
Бинарь: `C:\Program Files\Exens\ExensService.exe`, 12 320 408 байт,
sha256 `fe8f677bc03cecaa28d73d79598a305fffde23595799854bc42fa8c1230d0137` — совпадает с `update.json` (группа `main`).
Служба `exens`, `LocalSystem`, `DEMAND_START`, на момент разбора — `STOPPED`.

---

## Итоги (обновлено 13.12.2026)

1. Бинарь службы — `12 320 408` байт, VMProtect, импорт заглушка (15 функций).
   Образ снят из памяти: `30 519 296` байт, база `0x7ff6cd4b0000` (§2).
2. Служба — `LocalSystem`, пайп `\Device\NamedPipe\exens_service`, handle
   `0x390`, имя длиной 62 байта через `NtQueryObject` класс 1 (шаг 9).
3. Списки лежат в куче службы до шифрования: 437 уникальных имён, 94 в образе,
   65 полных путей (§7, шаги 10–11).
4. Драйверы служба не перечисляет: `EnumDeviceDrivers` в образе 0, `\Driver\`
   в куче 0 за 180 и 426 с. Перечисление делает игра (§7).
5. Окна перечисляет лаунчер: 99 классов в регионе `0xdf0000` (§7).
6. EAC закрывает игру: `DebugActiveProcess` → `0xC0000022`,
   `ReadProcessMemory` → 5, `EnumProcessModulesEx` → 5 (§7).
7. Пути `0x3a48df` и `0x3a4657` — не derive: это `eddsa_sig.c`
   (`ed25519_digest_signverify_init` и конструктор контекста Ed25519).
   OID `0x70` = Ed25519, не X25519 (шаги 12–14).
8. Плоского буфера производных байт нет на трёх границах: три шага, три
   отрицательных результата. Байты лежат внутри EVP_PKEY-структур (шаги 11–14).
9. Настоящий обмен — `0x38f360` (`crypto/evp/exchange.c`); один вызов на вход
   в мир, буфер выхода не показан (шаги 12–14).
10. Список процессов виден без расшифровки: контейнер записей на `[rsp+0x40]`
    в `0x3a4771` (`0x37b7db0`) содержит UTF-16 пути и 32-байтные блоки, один из
    них — публичный ключ пайпа `fe27a4f4…`. Разметка записей требует снимка
    4 КиБ и второго входа (шаг 14, `AUDIT.md` §6–9).

Артефакты вне отчёта: `offsets/signatures.json` (11 уникальных якорей),
`tools/anchor_sigs.py`, `tools/container_parse.py`, `tools/container_diff.py`,
`exens/pipes.json`, `exens/imports.txt`, `logs/decisions.log`, `checks.md`.

---

## 1. Ответ на вопрос

Дамп снят, распакованный образ собран, строки вытащены и разобраны. Зашитых
списков процессов, драйверов и окон в службе **нет**.

Что нашлось вместо списков:

| Категория | Что реально лежит в образе | Сколько |
|---|---|---|
| Процессы | `ExensService.exe`, `ExensInstaller.exe`, `stalcraft.exe`, `Setup cannot start the program _Setup.exe` + 36 имён системных процессов Windows (`smss`, `csrss`, `lsass`, `services`, `svchost`, `WerFault`, `MicrosoftEdge` и т. д.) | 40 строк |
| Драйверы | `dxgkrnl.sys`, `ntosext.sys`, `werkernel.sys`, `ws2ifsl.sys` — модули самой Windows, подгруженные в процесс | 4 строки |
| Окна | в самом образе — ни одной строки окна; `api-ms-win-rtcore-ntuser-window…` и `GetWindowTextW` лежат в отображённой `user32.dll`, не в коде службы. Ни одного названия чита, оверлея или класса окна | 0 |
| Имена читов и отладчиков | `cheatengine`, `processhacker`, `x64dbg`, `ollydbg`, `frida`, `dnspy`, `scylla`, `reclass`, `reshade`, `specialk`, `rtss`, `afterburner`, `streamlabs`, `wireshark`, `fiddler`, `mitmproxy`, `httpdebugger`, `wemod`, `artmoney` | 0 попаданий |
| SHA-256 хеши файлов в `.rdata` | ни одного | 0 |

Причина: у службы нет статической таблицы. Она **перечисляет систему в рантайме**
(`CreateToolhelp32Snapshot` виден в образе) и отдаёт сырой результат по пайпу
`\\.\pipe\exens_service`. Решение «это чит» принимает сервер: в игре пакеты
`PacketBCListProcessesRequest` / `PacketCBListProcessesResponse` идут парой
запрос-ответ (см. `EXENS.md`, §2.2). Список — не данные службы, а её выход.

Шаг 7 закрыт 12.12.2026 на живой сессии STALZONE. Списки пойманы в куче службы:

| Что | Число | Где |
|---|---|---|
| Имена процессов в куче службы за сессию | 437 уникальных (с обрывками на границах буфера) | `dump_live2/hits/` |
| Имена процессов в образе службы сразу после сессии | 94 | `dump_live2/session/image.bin` |
| Полные пути процессов (`C:\…` и `\Device\HarddiskVolumeN\…`) | 65 | `dump_live2/report_session.txt` |
| Драйверы `.sys` | 4, все — модули Windows из загруженных DLL, не результат перечисления | там же |
| Классы окон | 99 в одном регионе 1 МиБ | `dump_live2/hits/ExensLauncher_exe_r00_0000000000df0000.bin` |
| Пакеты `PacketBCListDriversRequest` | 0 попаданий за 180 и за 426 с | — |
| Строки `\Driver\` в куче и образе службы | 0 за оба прохода | `dump_live3/driver_report_session.txt` |
| Драйверный API в бинарях | `K32EnumDeviceDrivers`, `K32GetDeviceDriverBaseNameA`, `K32GetDeviceDriverFileNameA` есть в `stalzoner.exe` (`0x4df16ed`), в `ExensService.exe` — 0 | — |
| Отладчик в игре | x64dbg + ScyllaHide: `DebugActiveProcess` на `stalzoner.exe` → `0xC0000022`, контрольный процесс цепляется; `ReadProcessMemory` и `Toolhelp32Snapshot` → ошибка 5 | `dump_live3/dbg_attach*.txt` |
| Пакеты `PacketBCListDriversRequest`/`…Response` в реестре | запрос: `…request.PacketBCListDriversRequest`, file `0x4a8e73d`, копии `0x4a8e74a` и `0x4abbc5c`. Ответ существует: полная строка `exbo.stalcraft.dev.exens.packets.response.PacketCBListDriversResponse` на file `0x4a8e93d` (подстрока `PacketCBListDriversResponse` — file `0x4a8e967`) и на file `0x4aacb71` (подстрока — `0x4aacb9b`), 2 копии. Ранее записанное отсутствие ответа — ошибка проверки | §2.2 |
| Игра — хозяин перечисления драйверов | `EnumDeviceDrivers(BUF, 0x8000, &need)` → элементы по 8 байт; `GetDeviceDriverBaseNameA` → имя, `GetDeviceDriverFileNameA` → путь. Импорт на `0x14433a3bf` — `kernel32.dll!GetWindowsDirectoryA`, IAT slot `0x14446e008`, буфер `rbp+0x8090`, размер `0x104`. При префиксе `\SystemRoot\` хвост пути дописывается к каталогу Windows в буфер `rbp+0x81a0`. Финал: запись 32 байта на драйвер в глобальный Vec | §2.2 |

Процессный список идёт по пайпу **полными путями образа**, в двух формах: путь
Win32 (`C:\Program Files\BraveSoftware\…\brave.exe`) и NT-путь
(`\Device\HarddiskVolume4\Program Files\…\brave.exe`). Открытый текст лежит в
куче службы (регионы `0x570000` и `0xf00000`) до шифрования — это и есть
содержимое `PacketCBListProcessesResponse`.

Перечисление окон делает **лаунчер** (`ExensLauncher.exe`), не служба: в его куче
лежит массив записей окна и 99 классов, в куче службы классов окон нет.
Драйверы за 180 с не перечислялись ни разу.

Второй слой: строки службы зашифрованы VMProtect и расшифровываются на стеке в
момент вызова. В образе остаются только те литералы, которые протектор не тронул
(таблица §3). Поэтому имена читов не находятся и после распаковки — они
появляются в памяти на миллисекунды.

Что в службе действительно есть:

| RVA | Строка | Что означает |
|---|---|---|
| `0x77a13f` | `Caught unhandled exception 0x{:x} at 0x{:x}. Current thread: 0x{:x}` | обработчик исключений (SEH + потоки) |
| `0x77a24c` | `https://016f8d5d58b74dbcab7a5d04126d4baa@sentry.exbo.net/65` | Sentry, ключ проекта EXBO |
| `0x77c5f0` | `Failed to open game process handle: {}` | служба открывает handle процесса игры |
| `0x77c617` | `New client connected` | подключение клиента к пайпу |
| `0x77c648` | `Exception: {}` | — |
| `0x77c675` | `GetExitCodeProcess failed with an error: {}, removing handle` | слежение за процессом игры |
| `0x77f270` | `HKDF` | вывод ключей |
| `0x77f275` | `exchange` | обмен ключами (ECDH) |
| `0x77f27e` | `SHA256` | хеш |
| `0x77f290` | `salt` | соль HKDF |
| `0x77f71e` | `Dropping decrypted packet that requires encryption. id={}` | слой пакетов пайпа |
| `0x77f295` | `C:/gr/t1_a3iKcp/0/exens/exensservice/src/service/encryption.cpp` | путь сборки, крейт `exensservice` |
| `0x77bd12` | `ExensInstaller.exe" install --path "` | установка/обновление |
| `0x77ba50` | `exens` | имя службы |
| `0x77baa8` | `Exens` | — |
| `0x77bab8` | `EXENS Anti-Cheat Service` | отображаемое имя |
| `0x77bafa` | `SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\Exens` | ключ деинсталляции |

Это весь прикладной текст службы, который пережил VMProtect. Всё остальное в
образе — Rust (`sentry`, `regex`, `std`) и OpenSSL 3.6.0 (`D:\work\openssl3-win-build-3.6.0`).

---

## 2. Что снято

| Файл | Размер | Что это |
|---|---|---|
| `exens-analysis/dump/image.bin` | 30 519 296 | образ модуля из памяти, по `SizeOfImage` |
| `exens-analysis/dump/image_pe.exe` | 30 473 728 | тот же образ, пересобранный в файл; sha256 `bbc7bb87f4ba0bcd7497e6d6cd30f4ec2fec7582f9807eda97d346ab6883fb3f` |
| `exens-analysis/dump/full.dmp` | 62 МБ | полный дамп памяти `MiniDumpWithFullMemory`; sha256 `357bf57a866efe9006c8c5f00d40117121007b63c92d4cefdd0201a4e6f4ddf2` |
| `exens-analysis/dump/regions/` | 278 файлов | все committed-регионы, 64 495 616 байт |
| `exens-analysis/dump/map.json` | — | база, размер и файл каждого региона |
| `exens-analysis/dump_live/session/` | 30 519 296 + 284 региона | служба в главном меню игры, 11:08, 15-минутный проход |
| `exens-analysis/dump_live2/session/` | 30 519 296 + 290 регионов | служба в мире на защищённом сервере, 11:13, после 1-секундного опроса |
| `exens-analysis/dump_live2/hits/` | 94 файла `.bin` + 94 `.txt` | регионы, где появились новые имена: 26 от службы, 68 от лаунчера |
| `exens-analysis/dump_live3/session/` | 30 519 296 + 302 региона | служба в мире, 12.12.2026, второй проход 426 с |

Процесс: PID 21232, база `0x7ff7f5d90000`, модуль 30 519 296 байт,
точка входа RVA `0x1be50b5`.

Секции в памяти (после распаковки):

| Секция | RVA | VSize | Что внутри |
|---|---|---|---|
| `.text` | `0x1000` | 6 705 398 | обычный x86-64 код, энтропия 6.8 |
| `.rdata` | `0x667000` | 1 902 740 | строки Rust/OpenSSL, таблицы |
| `.data` | `0x838000` | 84 217 | изменяемые данные |
| `.pdata` | `0x84d000` | 318 756 | таблица раскрутки исключений |
| `.nIq` | `0x8a1000` | 9 159 093 | VMProtect: виртуализированный код |
| `.$gN` | `0x115f000` | 12 275 612 | VMProtect: байткод виртуальной машины |
| `.rsrc` | `0x1d14000` | 21 243 | манифест, версия |

В файле у `.text` и `.rdata` `SizeOfRawData = 0`: код и данные лежат только в
`._Qb`-подобных секциях. Это и есть признак упаковки, из-за которого статика
мертва, а дамп обязателен.

---

## 3. Порядок работы

### Шаг 0. Изоляция

1. Работать в виртуальной машине Windows 10/11 x64 со снапшотом до запуска.
2. Не поднимать игру и EAC в этой же сессии: `EasyAntiCheat_EOS.sys` контролирует
   хендлы и может заблокировать `OpenProcess` к службе.
3. Проверка: `sc query exens` → `STATE : 1 STOPPED`. Служба должна быть остановлена
   до дампа, иначе `net stop` после дампа вернёт её в рабочее состояние игры.

### Шаг 1. Сверить бинарь с манифестом

```bash
sha256sum "/c/Program Files/Exens/ExensService.exe"
```

Ожидаемо: `fe8f677b…0d0137`. Не совпало — версия другая, разбор недействителен,
тянуть `https://sc-exens.cdn77.exbo.net/update.json` заново.

### Шаг 2. Статика: подтвердить упаковку

```bash
cd exens-analysis
python tools/pe_report.py ExensService.exe
```

Смотреть две вещи: у `.text`/`.rdata` в колонке `rawsize` стоит `0`; таблица
импорта содержит по одной функции на DLL (`KERNEL32: AcquireSRWLockExclusive`,
`USER32: GetDC` …) — это заглушка VMProtect, реальные импорты резолвятся в
рантайме. Оба признака — стоп-сигнал для статики, идём в дамп.

### Шаг 3. Поднять службу штатно

```cmd
net start exens
sc query exens
tasklist /fi "imagename eq ExensService.exe"
```

Ожидаемо: `RUNNING` и PID. Запускать `ExensService.exe` напрямую нельзя: она
вызывает `StartServiceCtrlDispatcher` и выходит с ошибкой 1063.

### Шаг 4. Снять дамп

Из elevated-консоли (служба — `LocalSystem`, нужен `SeDebugPrivilege`):

```cmd
python tools\dump_process.py --name ExensService.exe --out dump --minidump
```

Ожидаемо в выводе: `base 0x7ff7f5d90000`, `image 30519296 bytes, rebuilt PE 30473728 bytes`,
`saved 278 regions`, `minidump: ok`.

Внутри: `OpenProcess(PROCESS_QUERY_INFORMATION|PROCESS_VM_READ)` → базовый модуль
через `Module32FirstW` → заголовки → образ по регионам → `rebuild_pe` →
`VirtualQueryEx` по всему адресному пространству → `ReadProcessMemory` по каждому
committed-региону.

Ошибка `OpenProcess failed: 5` — консоль не elevated.
Ошибка `ReadProcessMemory` на 30 МБ одним куском — не читать образ одним
вызовом: он обрывается на первой нечитаемой странице и остаток остаётся нулями.
В `dump_process.py` образ читается по регионам (`read_image`).

### Шаг 5. Вытащить и разложить строки

```bash
python tools/strings_scan.py dump --out dump/strings_heap
python tools/strings_scan.py dump/image.bin --out dump/strings_image
```

Каталог дампа сканируется по `regions/` — там кучи, стеки и сессии. Отдельный
файл сканируется целиком. Ожидаемо: `files 278, strings 723538` для регионов и
`files 1, strings 350061` для образа; файлы `processes.txt`, `drivers.txt`,
`windows.txt`, `paths.txt`. Порог — 4 печатных символа, ASCII и UTF-16LE.

Быстрый поиск по конкретному имени:

```bash
python tools/triage.py where dump "Cheat Engine"
python tools/triage.py grep dump/image.bin "blacklist|forbidden|\.sys"
python tools/triage.py range dump/image.bin 0x77a000 0x77d800 --min 5
```

### Шаг 6. Открыть образ в дизассемблере

1. IDA Pro / Ghidra → `File → Open` → `dump/image_pe.exe`.
2. IDA: `Manual Load`, база `0x140000000`, `RVA` из заголовка. Секции грузятся
   по `VirtualAddress`, не по `PointerToRawData`.
3. Точка входа: `0x140000000 + 0x1be50b5 = 0x141be50b5`.
4. Первым делом — `xref` на `0x77f71e` (`Dropping decrypted packet…`): это
   диспетчер пакетов пайпа. Второй — на `0x77c5f0` (handle процесса игры).

### Шаг 7. Поймать списки в живой сессии

Списки существуют только пока жива сессия с защищённым сервером. В главном меню
их нет: проход `dump_live` (15 мин, интервал 2 с) дал 40 имён — те же, что в
статическом образе, и ноль новых. Порядок, который сработал:

1. Запустить игру из Steam **с обычными правами**:
   `cmd /c start "" "steam://rungameid/1818450"`. В окне «РЕЖИМ РЕНДЕРИНГА»
   выбрать `DirectX 12` → «ИГРАТЬ». Цепочка: `ExensLauncher.exe` (PID 19280) →
   `ExensService.exe` (PID 10600, `LocalSystem`) → `stalzoner.exe` (PID 21092,
   1.5 ГБ растёт до 2.6 ГБ). Запуск из elevated-консоли запрещён: EAC не даёт
   игре стартовать.
2. Зайти на защищённый сервер и дождаться загрузки в мир. Без этого шага
   `PacketBCListProcessesRequest` не приходит и списков в памяти нет.
3. В elevated-консоли (`SeDebugPrivilege` нужен: служба — `LocalSystem`):
   ```cmd
   python tools\live_capture.py --out dump_live2 --duration 180 --interval 1 --max-region 1048576
   ```
   `--max-region 1 МиБ` обязателен. Без него круг по `stalzoner.exe` (2.6 ГБ)
   идёт ~30 с, список проскакивает между кругами — так в проходе `dump_live`
   (104 пары попаданий) служба дала попадания только в baseline-круге `r00`,
   новых имён в куче за 15 минут ноль. Пары попаданий и их строки удалены:
   результат отрицательный, в `dump_live/` остались `summary.txt` и `run.log`.
4. Первые имена пришли на 67-й секунде прохода: служба, регион `0x570000`
   (1 044 480 байт, +27 имён) и регион `0xf00000` (421 888 байт, +26 имён).
   На 97-й секунде — ещё 13 имён в `0xf00000`. Писать дамп сразу по факту:
   `strings_scan.py` по `dump_live2/hits` даёт `processes 437 unique`.
5. Полный дамп службы снимается сам в конце прохода:
   `dump_live2/session/image.bin` 30 519 296 байт, 290 регионов,
   `report_session.txt`: `exe_path 65`, `exe_name 94`, `sys_name 4`,
   `device 32`, `regkey 4`, `wclass 181`. Списки живы в образе и после сессии —
   служба их не затирает.

#### Второй проход на драйверы: `dump_live3`

Тот же порядок, окно 426 с (`--duration 420 --interval 1 --max-region 1048576`).
Монитор доработан: регион сохраняется в `drivers/`, если в нём есть `\Driver\`,
`PacketBCListDrivers`, `EnumDeviceDrivers`, `DriverName` или
`CurrentControlSet\Services` — имена драйверов в ядре не имеют расширения, по
`.exe/.sys` их не поймать.

Результат:

1. Имена процессов пришли позже, чем в первом проходе: на 116-й, 132-й и 178-й
   секунде (`0x570000` +11, `0xf00000` +8, `0xf6c000` +1 и далее).
2. Служба дала 123 имени против 104 в `dump_live2` — +27 новых, 8 пропали.
3. Драйверных регионов 30, но все — отображённые системные DLL: `KernelBase`
   (`K32EnumDeviceDrivers`), `setupapi` (`DriverStoreEnumDeviceDriversW`),
   `ws2_32` (`System\CurrentControlSet\Services\Tcpip\Parameters`, `DRIVERS\ETC`),
   `ntdll` (`NtfsFastIo`). От самой службы — 2 baseline-региона, оба `ws2_32`.
4. `driver_scan.py` по `drivers/`, `session/` и `hits/`: `\Driver\` — 0,
   `PacketBCListDrivers` — 0, `\Driver\Object` — 0, ключ `Services` — 0.
5. Регион списка `0xf00000` (430 080 байт): 24 `.exe`, 0 `.sys`, ни одного
   маркера — внутри только пути процессов.
6. Из статики: `ExensService.exe` **в показанном образе** не содержит строк
   `EnumDeviceDrivers`, `GetDeviceDriverBaseNameW`, `NtQuerySystemInformation`,
   `SetupDiGetClassDevs` (0 вхождений каждой). Импорты перечисленных функций
   есть в `stalzoner.exe` (файловое смещение `0x4df16ed`):
   `K32EnumDeviceDrivers`, `K32GetDeviceDriverBaseNameA`, `K32GetDeviceDriverFileNameA`.
   Отсюда следует лишь, что куча службы не показала список драйверов
   на пройденных окнах; какую роль в EXENS играет перечисление в бинаре игры,
   статика не подтверждает.
7. Кучу игры прочитать нельзя: `game_driver_probe.py --max-region 67108864`
   получил 4159 регионов и `ReadProcessMemory` вернул ошибку 5 на каждом
   (EAC блокирует чтение `stalzoner.exe` даже с `SeDebugPrivilege`;
   `VirtualQueryEx` при этом работает — 6933 региона, 3675 читаемых).

#### Попытка отладчика в игре: x64dbg + ScyllaHide

Перехват в игре проверить не удалось: EAC не пускает отладчик. Проверка
12.12.2026, игра в мире, `stalzoner.exe` PID 21092, `EasyAntiCheat_EOS.exe` PID 6408.

Инструменты: x64dbg `snapshot_2025-03-15_15-57` (x64), ScyllaHide `v1.4`,
плагин `ScyllaHideX64DBGPlugin.dp64`, профиль `VMProtect x86/x64`,
`PebBeingDebugged=1`, `NtQueryInformationProcessHook=1`. Плагин загрузился
(`plugins/scylla_hide.log` создан, 0 байт) — до инъекции дело не дошло.

Результат:

1. `x64dbg.exe -p 21092` (синтаксис attach из документации): главное окно
   открылось, но игра не загрузилась — вместо отладочной сессии сразу модальное
   окно «Вопрос». `scylla_hide.log` остался пустым: инъекции не было. Игра
   жива, не вылетела (PID 21092 после попытки).
2. `DebugActiveProcess(21092)` → `False`, ошибка 5 (`ERROR_ACCESS_DENIED`).
3. `NtDebugActiveProcess` → `NTSTATUS 0xC0000022` (`STATUS_ACCESS_DENIED`),
   с портом `NULL` и с портом `-1` — одинаково. Это отказ ядра, а не GUI.
4. `NtQueryInformationProcess(ProcessDebugObjectHandle)` → `0xC0000022`.
5. Контрольный опыт на своём процессе: `DebugActiveProcess` дочернего процесса
   → `True`, ошибка 0. Отладочный API исправен, отказ относится только к игре.
6. `OpenProcess(PROCESS_ALL_ACCESS)` → handle без ошибки, но
   `ReadProcessMemory` 16 байт → ошибка 5, `CreateToolhelp32Snapshot(TH32CS_SNAPMODULE)`
   → ошибка 5. То есть handle есть, а пользоваться им EAC не даёт.
7. Драйверов всего 245, античит один: `EasyAntiCheat_EOS.sys`,
   `\??\C:\Program Files (x86)\EasyAntiCheat_EOS\EasyAntiCheat_EOS.sys`.
   Драйвера `Exens*.sys` в системе нет.

Вывод: точки останова `K32EnumDeviceDrivers` / `K32GetDeviceDriverBaseNameA`
в `stalzoner.exe` поставить нельзя. Ограничения держит `EasyAntiCheat_EOS.sys`:
он режет `DebugActiveProcess` и чтение памяти, хотя `OpenProcess` проходит.
ScyllaHide помогает от VMProtect, но не от драйвера античита: attach отклоняется
раньше, чем плагин что-либо прячет. Подтверждение — `dump_live3/dbg_attach.txt`,
`dbg_attach2.txt` (с контролем), `dbg_attach3.txt`.

Что остаётся для драйверов: трафик пайпа после расшифровки (шаг 8); если
ответ `PacketCBListDriversResponse` придёт — придёт открытым текстом до шифрования.

#### Третий проход на драйверы: цепочка игры

Статика `stalzoner.exe` (82 863 864 байт, sha256 `9664fe10…20713`).

Неподтверждённые выводы этого подраздела (ниже приводится только то, что
показывают байты и дизасм; остальное помечено как гипотеза): статика не
доказывает, что игра выполняет чек в живой сессии; динамический проход `live_capture.py` проводился
по службе, в куче которой пакетный трафик после шифрования не виден; цепочка
ниже пока собрана по статике и не сверена с живым трафиком.

Три вызова найдены через IAT (`kernel32.dll`):

| API | IAT slot VA | Thunk VA | Прямой вызов из |
|---|---|---|---|
| `K32EnumDeviceDrivers` | `0x14446e068` | `0x14434b6ea` | `0x14433a386` |
| `K32GetDeviceDriverBaseNameA` | `0x14446e070` | `0x14434b6f0` | `0x14433a46c` |
| `K32GetDeviceDriverFileNameA` | `0x14446e078` | `0x14434b6f6` | `0x14433a4df` |

Функция-дроверный кандидат — `0x14433a350`; по прямому `call rel32`
единственный вызывающий код — пара соседних вызовов в функции `0x14433f500`:
сначала этот кандидат, затем сборщик процессов (`0x14433a6d0`). Косвенные
вызовы не проверялись. Вызывающий код `0x14433f500` — тик `exens_service_tick`
(`0x144344090`, одна прямая ссылка). В лаунчере (`ExensLauncher.exe`, 17 877 752 байт)
и в службе (`ExensService.exe`) строк `PacketBCListDrivers|ListDrivers` — 0.

Как (предположительно) собирается строка. После `EnumDeviceDrivers(BUF, 0x8000, &need)`
выглядит так, что игра проходит адреса по 8 байт, для каждого зовёт
`GetDeviceDriverBaseNameA` (ANSI-имя, буфер `0x104` байт) и
`GetDeviceDriverFileNameA` в тот же буфер. Дальше по дизасму виден байт `<` (`0x3c`)
в начале буфера и `>` (`0x3e`) после имени: похоже на `"<" + имя + ">"`, итог —
одна длинная ANSI-цепочка вида `<ntoskrnl.exe><ntdll.dll>…` (гипотеза,
не сверена с живым трафиком). Замена `"\SystemRoot"` (11 байт) по данным
дизасма не подтверждена. Готовая строка, судя по коду, передаётся в очередь
потока (`0x11`, флаг `0x18`, бит `2`) — тот же конвейер, что у процессов.

Что сервер требует по реестру — только то, что видно в бинаре. Имя пакета
— словарь имён, а не список вызовов. Три факта (с оговорками ниже):

1. `PacketBCListDriversRequest` присутствует в блобе имён игры
   (`0x4a8e73d` + копия `0x4abbc60`), рядом — `…ListModulesRequest` и
   `…ListProcessesRequest` на том же блобе:
   ```
   …exbo.stalcraft.dev.exens.packets.request.PacketBCListDriversRequest
      exbo.stalcraft.dev.exens.packets.request.PacketBCListModulesRequest
      exbo.stalcraft.dev.exens.packets.request.PacketBCListProcessesRequest
   ```
2. Ответ существует как полная строка: `exbo.stalcraft.dev.exens.packets.response.PacketCBListDriversResponse` — file `0x4a8e93d` (подстрока `PacketCBListDriversResponse` — `0x4a8e967`) и file `0x4aacb71` (подстрока — `0x4aacb9b`), 2 копии. Ранний вывод об отсутствии ответа по `classes.jar` неверен: класс лежит в блобе имён `stalzoner.exe`, а не в jar.
3. Формат отправки из п. выше — одна ANSI-строка `<a><b><c>` (гипотеза,
   см. выше); поля ответа статикой не видны.

Итог с оговорками: пара пакетов в реестре полная — запрос и ответ; по
статике вызывающим выглядит именно игра, хотя косвенные вызовы и роль в
EXENS не проверены. Из двух живых проходов по куче службы (180 с и 426 с) следов
запроса и ответа не видно — это наблюдение по куче службы, а не доказательство,
что игра пакет не отправляет в другой момент или канал.

Что именно уходит по пайпу (проверено на куче, до шифрования):

```
C:\Program Files (x86)\EasyAntiCheat_EOS\EasyAntiCheat_EOS.exe
\Device\HarddiskVolume4\Program Files (x86)\Steam\gameoverlayui64.exe
\Device\HarddiskVolume5\Dowland\zapret-discord-youtube-1.10.3\...\bin\winws.exe
C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe
C:\Program Files\WindowsApps\40459File-New-Project.EarTrumpet_2.3.0.0_x86__1sdd7yawvg6ne\EarTrumpet\EarTrumpet.exe
```

Записи окна — отдельный массив в куче лаунчера, поле на запись: `hwnd`, `class`,
`title`, `size`. Пример из лога лаунчера (регион `0x4c0000`):

```
trapper pid 16044, pid=21092 exe='stalzoner.exe' hwnd=0x260a66 class='Window Class' title='STALZONE' size=1600x900), hiding launcher.
```

Классы окон в регионе `0xdf0000` лаунчера (99 штук, выборочно):
`Shell_TrayWnd`, `Shell_SecondaryTrayWnd`, `Worker Window`, `Progman`,
`ApplicationFrameWindow`, `Chrome_WidgetWin_1`, `Chrome_MessageWindow`,
`Windows.UI.Core.CoreWindow`, `XAMLMessageWindowClass`, `#32770`, `#32772`,
`MSCTFIME UI`, `DirectUIHWND`, `SDL_app`, `HwndWrapper[EarTrumpet.exe;;<GUID>]`,
`VanguardTrayWindowClass`, `SteelSeriesGGEZWnd`, `Window Class`.

Ограничения этого прохода:

- Имена на границах буфера обрезаны: в `hits` есть `ebroker.exe`, `oker.exe`,
  `st.exe`, `ystemhelper.exe` — это хвосты `EBroker.exe`, `steelseriesgg.exe`,
  `everything.exe`, `DiscordSystemHelper.exe`. Полный путь в куче службы снимает
  вопрос: `report_session.txt` даёт 65 целых путей.
- Список драйверов в службе не появится: `PacketBCListDriversRequest` не
  встретился ни за 180 с, ни за 426 с, строк `\Driver\` в куче нет ни одной,
  4 `.sys` — это `dxgkrnl`, `ntosext`, `werkernel` из `dxgi`/`ntdll` и `ws2ifsl`
  из инициализации Winsock (лежит рядом с `WS2_32.DLL`,
  `NSQUERY::LookupServiceBegin`). Перечисление делает игра, см. `dump_live3`
  выше. Повторять проход по службе не нужно.
- Дамп с VMProtect-кодом не нужен: имена лежат в обычной куче, x64dbg не требуется.
- Перехват вызовов в игре (точки останова `bp K32EnumDeviceDrivers`)
  невозможен: `DebugActiveProcess` на `stalzoner.exe` возвращает `0xC0000022`,
  чтение памяти даёт ошибку 5 (см. `dump_live3/dbg_attach2.txt`).
  Обход — только расшифровка пайпа (шаг 8).
- `PacketBCListDriversRequest` и `PacketCBListDriversResponse` в реестре пакетов
  есть (запрос — `0x4a8e73d`, ответ — `0x4a8e967`/`0x4aacb9b`), но в живой сессии
  в куче службы ни один не встретился ни за 180 с, ни за 426 с. Из этого не
  следует, что игра чек не выполняет: трафик после шифрования в куче не виден.

### Шаг 8. Расшифровать логи и пайп

`encryption.cpp` + `HKDF` + `salt` + `exchange` = ECDH-обмен, HKDF-SHA256,
симметричный шифр поверх. Ключ живёт в куче процесса и меняется на сессию.
Чтобы его достать: `bp` на функцию около строки `HKDF`, `Step out` дважды —
в `RAX` будет буфер ключа, в `RDX` длина. Формат лога: 8 байт длины записи
(u64, little-endian), дальше 16 байт служебного заголовка, тело, завершающий
`00`. Без ключа `service-*.log` не читается — это подтверждено: в логах
открытым текстом только `New client connected`.

Проверка 12.12.2026 по имеющимся дампам (служба PID 10600 и игра PID 21092
живы; дампы `dump_live2`/`dump_live3` от тех же процессов):

1. Формат лога подтверждён парсингом. В `service.log` — 522 записи, конец
   файла совпал точно (23535/23535 байт). Во всех записях тело кончается
   байтом `00`. Поле на смещении 8 в заголовке (токен сессии) меняется
   между логами: в `service.log` и `service-3.log` оно разное, значит ключ
   и токен не выводимы из статичной строки и не записаны в лог открыто.
2. Три повторяющихся тела (длина 47, 37 и 27 байт) встречаются по 171 разу
   в каждом в `service.log` и по 287 раз в `service-4.log` (Dec 10). После
   заголовка в 16 байт их тела не печатаемы; они не содержат `ntoskrnl`,
   `.sys`, `ListDrivers` или `Packet` как открытым текстом. Подменять их
   списком драйверов нельзя: размер не разрешает, содержимое шифровано.
3. Ключ в дампах не найден точным поиском: в образах нет абсолютных
   указателей на строки шифрования (`0x77f270` `HKDF`, `0x77f275` `exchange`,
   `0x77f27e` `SHA256`, `0x77f290` `salt`, `0x77f295` `encryption.cpp`,
   `0x77f71e`, `0x77c617`) — 0 совпадений ptr64, 0 RIP-relative в `.text`.
   Ссылки у VMProtect: приложение ссылается на строки через посредника,
   статический xref мёртв. Живой перехват `EVP_PKEY_derive` / `EVP_KDF_derive`
   против службы шаблоном из отчёта нельзя: в службе — VMProtect
   (рекомендация `ScyllaHide`, профиль `VMProtect`, в §4 уже есть), а EAC
   запрещает отладку только в игре, не в службе.
4. В кучах службы строк вида `<имя.расширение>` (гипотеза формата драйвера
   из шага 7) — 0 в `dump_live2` и 0 в `dump_live3`. Подтверждённых имён
   драйверов в куче службы нет, ни в образе, ни в логах открытым текстом.
5. Процессы при этом видны в куче службы перед шифрованием (`dump_live2`,
   регион `0x570000`); имена `winws.exe` и `stalzoner.exe` по этому
   региону не находятся — список из `report_session.txt` приходит
   из других регионов. Поэтому отсутствие строки драйверов в куче нельзя
   переносить как доказательство, что пакет не приходил: тело могло
   существовать в другом регионе или уже удалено.

Итог шага 8: трафик пайпа не расшифрован. Ответ со списком драйверов
открытым текстом в логах и куче службы не виден; подтвердить или опровергнуть
его приход этой проверкой нельзя. Четвёртый проход (дамп `dump_live4`, PID 11508,
423 региона, 177 МиБ) ключа и открытого списка драйверов в куче службы тоже
не дал: токены `secret`/`salt`/`key`/`info`/`pass` в образе — внутренняя
таблица имён параметров OpenSSL (RVA `0x6710d8`/`0x6710e0`/`0x6710ec`), значений
за именами нет; высокоэнтропийных 32-байтных кандидатов рядом с именами в
приватной куче — 0; `.sys`-имён в узком виде в службе — 0; широкие строки —
служебные пути `C:\Windows\SYS…` и реестр `Drivers32`/`drivers.desc`.
Дальше нужны живой снимок всего адресного
пространства службы в момент приёма пакета (полный дамп без фильтра
`--max-region`) и чтение ключа прямо из кучи по известному месту, либо
перехват вызова `EVP_KDF_derive` при живом обмене.

#### Подтверждение имени пайпа и чистые watcher-ы (шаг 9)

Имя handle проверено прямым запросом, не по флагам и размеру буфера.
Инструмент `tools/pipe_name_check.py`: короткий elevated Frida attach
без хуков, `ntdll!NtQueryObject(h, ObjectNameInformation=1, ...)`
(класс 1 — имя объекта, UNICODE_STRING: длина u16 в `+0`, указатель
в `+8`). Прогон 12.12.2026 14:48:37, служба PID 13996:

| Handle | Имя объекта (NtQueryObject, класс 1) | `GetNamedPipeInfo` рядом |
|---|---|---|
| `0x390` | `\\Device\\NamedPipe\\exens_service` (len 62) | ok, flags 5, out/in 16384/16384, maxInst 255 |
| `0x278` | `\\Device\\HarddiskVolume4\\Program Files\\Exens\\logs\\service.log` (len 120) | FAIL |
| `0x224` | пусто (len 0) | FAIL |
| `0x2b0` | пусто (len 0) | FAIL |

Выводы:

1. `0x390` в сессии PID 13996 — именно пайп `\\.\pipe\exens_service`.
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

## 4. Где сломается

| Симптом | Причина | Что делать |
|---|---|---|
| `OpenProcess failed: 5` | нет `SeDebugPrivilege` | запустить консоль от администратора |
| `process 'ExensService.exe' is not running` | служба не поднята или уже вышла | `net start exens`, проверить `sc query` |
| образ 30 МБ, половина секций нули | один большой `ReadProcessMemory` | читать по регионам (`read_image`) |
| `minidump … -2147024890` | в `MiniDumpWriteDump` передан CRT-дескриптор, не HANDLE | `msvcrt.get_osfhandle(f.fileno())` |
| служба падает при attach | VMProtect видит отладчик | ScyllaHide, профиль `VMProtect`, или дамп без отладчика |
| строк читов нет вообще | строки шифруются на вызов | ловить в куче после запроса игры (шаг 7) |

---

## 5. Файлы

```
exens-analysis/
  ExensService.exe           копия бинаря (12 320 408)
  DYNAMIC.md                 этот отчёт
  EXENS.md                   статический разбор (лаунчер, EAC, Java, пакеты)
  dump/
    image.bin                образ из памяти
    image_pe.exe             пересобранный PE
    full.dmp                 полный дамп памяти
    map.json                 карта регионов
    regions/                 278 регионов
    strings_heap/            строки регионов (кучи, стеки)
    strings_image/           строки образа
  tools/
    pe_report.py             статика: секции, энтропия, импорты
    dump_process.py          дамп процесса, пересборка PE, minidump
    strings_scan.py          строки + классификация
    triage.py                range / grep / where по дампу
    session_report.py        списки процессов, драйверов, окон из дампа
    driver_scan.py           поиск драйверных маркеров в дампе
    game_driver_probe.py     один проход по куче игры: маркеры драйверов
    game_driver_probe.cmd    elevated-обёртка для game_driver_probe.py
    live_capture.py          монитор живой сессии: baseline, hits, полный дамп
    live_capture.cmd         elevated-обёртка для live_capture.py
    dump_service.cmd         elevated: старт → дамп → стоп
    pkt_scan.py              hex-поиск по игровому бинарю с контекстом строк
    pkt_refs.py              PE: RVA↔file offset и указатели на адрес
    pkt_names.py             нарезка блоба имён пакетов, указатели внутрь
    bin_grep.py              grep по бинарям (ASCII + UTF-16LE)
    iat_xref.py              IAT-слоты API и вызовы через них в .text
    find_calls.py            прямые call rel32 на целевые VA
    disasm.py                дизасм capstone по VA и границам .pdata
  dump_live/
    session/                 дамп службы в главном меню (284 региона)
    summary.txt              имена, увиденные за проход
    run.log                  журнал прохода по секундам
  dump_live3/
    session/                 дамп службы в мире, второй проход (302 региона)
    hits/                    .txt по регионам с новыми именами (98 штук)
    drivers/                 .txt по регионам с маркерами драйверов (30 штук)
    driver_report_drivers.txt   маркеры в regions: \Driver\ 0, запрос 0
    driver_report_session.txt   то же по образу службы
    driver_report_hits.txt      то же по hits
    game_driver_probe.txt    игра: 4159 регионов, чтение запрещено (ошибка 5)
    game_access.txt          VirtualQueryEx 6933 региона, чтение 3675 — 0, ошибка 5
    dbg_attach.txt           OpenProcess — handle, DebugActiveProcess — ошибка 5
    dbg_attach2.txt          контроль на своём процессе — ok, игра — 0xC0000022
    dbg_attach3.txt          245 драйверов, 1 античит; чтение модуля — ошибка 5
    summary.txt              имена за проход: служба 123, лаунчер 392
    run.log                  журнал прохода по секундам
  dump_live2/
    session/                 дамп службы в мире (290 регионов)
    hits/                    по 1 МиБ регионы, где появились новые имена
    strings_session/         строки образа + классификация
    strings_hits/            строки попаданий
    report_session.txt       65 путей, 94 имени, 4 .sys, 32 устройства, 181 класс
    report_hits.txt          93 пути, 424 имени, 337 классов
    run.log                  журнал прохода по секундам
```

#### Шаг 10. Куча после derive и поиск списка драйверов при живом трафике (12.12.2026, 21:39–21:56)

Служба PID 6292, игра PID 15648. Watcher PID 8880, хук derivewrap RVA `0x38f360`.

1. Перехват derive при входе в мир: `derive_enter` = 1, `derive_leave` = 1 в 21:39:24. Итог вызова `ret=1`, `rax=1`. Аргументы: `rcx=0x54b040`, `rdx=0`, `r8=0x90`, `r9=0xa0`, returning `$ret RVA=0xa4418e`. Изменилось 8 байт только в `rcx`: `rcx+0x00` u32 стал `0x800`, `rcx+0x28=0x37aa590`, `rcx+0x30=0x37a1400`. В `s1` и `s2` изменений 0 байт. Это указатели. Сырых байт секрета в самом `rcx` нет.
2. Трафик пайпа `exens_service`, handle `0x394`, подтверждён именем через `NtQueryObject` класс 1 в 21:30:09. После derive: 21:39:24 `pipewrite` len=63 = префикс 7 байт `0000000000002c` + X25519 SPKI `302a300506032b656e032100` + публичный ключ 32 байта `fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0` + хвост 12 байт `0efae6040000000100000000`. Далее `pipewrite` len=35 в 21:39:30, 21:40:28, 21:41:28, 21:42:29. Итого `pipewrite`=5, `piperead`=6, все `piperead` с len=0. Открытого текста и маркеров в этих буферах нет: `hits=[]` на всех строках.
3. Чтение кучи службы по адресам из шага 10.1 выполнено elevated-скриптом `tools/read_heap_addrs.py` (запуск `tools/run_read_heap.ps1`), `SeDebugPrivilege=True`, `OpenProcess` PID 6292 ок, `ReadProcessMemory` по 512 байт с каждого адреса ок. Файл `tools/heap_addr_read.txt`.
   - `0x37aa590`: len=512, nonzero=139, диапазон ненулевых байт 0..431. Первые поля: u64 `0x71`, указатель `0x5761b0`, указатель `0x54c920`, u64 `0x2`, затем указатели в образ службы `0x7ff6cd9eb470..0x7ff6cd9ebd90`. Дальше повтор той же структуры. Печатного текста и имён драйверов в этих 512 байт нет.
   - `0x37a1400`: len=512, nonzero=277, ненулевые байты 0..511. Содержимое — имена алгоритмов OpenSSL: `HKDF-SHA384`, `bed_d2i`, `SHAKE-128`, `BLAKE2B-512`, `MD5-SHA1`, `RIPEMD-160`, `PrivateKeyInfo`, `id-alg-hkdf-with-sha384`. Имён драйверов в этих 512 байт нет. Оба адреса — служебные структуры/OpenSSL-таблицы, а не список драйверов и не буфер с секретом в открытом виде.
4. Поиск списка драйверов в куче службы при живом трафике. Критерий: больше нуля полных имён драйверов подряд в одном месте. Имена загруженных драйверов взяты из `driverquery /fo csv /nh` в том же скрипте: строк 416, уникальных имён 417, шаблонов 834 (ASCII + UTF-16LE, имя с `.sys` и без пути). Сканирование: committed-регионы службы кроме NOACCESS/GUARD, чтение по 4 МиБ с реальным перекрытием: chunk=4194304, overlap=116 (= max длина шаблона), step=4194188; дубли из перекрытия отбрасываются условием j<overlap при off>0. Итог в `tools/heap_driver_scan.txt`: regions=342, scanned=83169976 байт, hits=3, runs_ge2=0. Первое чтение без перекрытия (21:54): regions=353, scanned=83144704, hits=3 — те же 3 хита. Перекрытие не добавило хитов: паттерн длиной до 116 на границе 4-МиБ чанка в этой сессии не резался.
   - `dxgkrnl.sys` UTF-16LE, регион `0x30000` + `0x1097c`.
   - `clfs.sys` UTF-16LE, регион `0x30000` + `0x12128`.
   - `ws2ifsl.sys` ASCII, регион `0x7ff8d62e5000` + `0x3bed` (отображённая DLL Winsock).
   Ни одного места с двумя и более полными именами драйверов подряд не найдено. Критерий не выполнен: списка драйверов открытым текстом в куче службы нет.
5. Буферы пайпа проверены по логу watcher: 5 `pipewrite` (63 байта SPKI + 4×35 байт непрозрачных данных) и 6 `piperead` len=0. Полных имён драйверов в буферах нет. 35-байтные кадры — не список драйверов: размер не разрешает список из `driverquery`, содержимое непрозрачно.
6. Вывод шага 10: derive при входе в мир перехвачен, указатели `rcx+0x28`/`rcx+0x30` прочитаны, открытого списка драйверов ни по тем адресам, ни во всей куче службы (83 169 976 байт при повторном чтении с перекрытием, см. ниже), ни в буферах пайпа нет. Куда уходят производные байты и где лежит список драйверов до шифрования — не установлено. Ключ и список драйверов не выдумывать.

Файлы шага: `tools/read_heap_addrs.py`, `tools/run_read_heap.ps1`, `tools/read_heap.log`, `tools/heap_addr_read.txt`, `tools/heap_driver_scan.txt`, `tools/derive_diff_watcher.log`.

#### Шаг 11. Поиск результата derive по указателям из структуры 0x516100 (12.12.2026, 22:31–22:36)

Служба PID 6292, игра PID 15648. Inner watcher PID 12560 (22:23:27–22:33:27), хуки `0x399070`/`0x38f734`/`0x38f746`/`0x38f360`. Вход в мир: `inner_enter`=2, `inner_leave`=2 (22:31:31 n=1, 22:32:02 n=2), `site734_enter`=0, `site746_enter`=0, `derive_enter/leave`=0. Elevated follow-скрипт `tools/follow_derive_struct.py` (запуск `tools/run_follow_derive.ps1`, `SeDebugPrivilege=True`, `OpenProcess` PID 6292 ок) прошёл по указателям корня `0x516100` на глубину 2, читая по 512 байт с каждого адреса. Полный вывод: `tools/follow_derive.txt` (7119 строк), анализ runs: `tools/analyze_follow.py`.

1. **Корень `0x516100` — не буфер, а EVP_PKEY/метод-структура.** Поля: `+0x0` младшие байты `00..73 00..`, `+0x8=0x43f` (1087), `+0x10=0x568d10`, `+0x18=0x7ff6cdb7af90`, `+0x20=0x54c920`, `+0x28=0xe/0xf/0x10` (n=1/n=2/позже), `+0x30..+0xf8` — указатели в образ службы `0x7ff6cd9e1a50..0x7ff6cd9e26c0`, `+0x108` 9 байт `75 2e 48 65 00 02 00 90 1f`. Непрерывных непрозрачных байт с отдельной длиной внутри корня нет: runs — только цепочки указателей в образ (54 байта на `+0x30..`, 38 байт на `+0x80..`, 38 байт на `+0xb0..`).
2. **Прямые потомки.** `root+0x10=0x568d10` — строка `ED25519` в куче + служебные qword (`+0x18=0x1000f6dcd373bf55`, `+0x28=0x54c920`, `+0x30=0xf0e0d0c00000000c`); `root+0x20=0x54c920` — lib_ctx-подобная структура (см. п.3); `root+0x18` ведёт в образ службы. По глубине 2 достижимы только: таблица алгоритмов `0x568bd0` (`default`, `X448`, `MLDSA44`, `HKDF`, `X25519`, `DHX`, `SM2`, `HMAC`, `NULL`, `ARIA256`, `RSA`, `ED25519` — 326 байт печатного текста, имена серверов/алгоритмов, не секреты), OID-таблицы `0x55fb90`/`0x55fcb0`/`0x55fe90` (`2.16.840.1.101.3.4.2.x`), метод-таблицы в образе (`0x415344`/`0x415352` — ложная цель, адрес из ASCII `DSA`/`RSA`, runs 309/299 байт чисел). Ни одного плоского буфера производных байт с указателем и длиной на глубине ≤2 нет.
3. **Единственный непрозрачный блок внутри достижимой структуры — `0x54c920+0x120`.** Поле `+0x118=0x20` (32), маркер `01 00 00 00` на `+0x120`, далее 32 байта: `a5ffd4d6e28aa3beb8a953e017ff3b5ff2b528262f4eeef073f596c82aa9135a`, затем хвост до `0x80`: `b6a912d28ae237888a07fb143f73555e514ac42d9a9de9d2c80` (всего run `0x54ca40..0x54ca7d`, длина 61 байт включая маркер). Второй run той же структуры: `0x54ca90..0x54cac3`, длина 51 байт, без маркера длины (`cdcf7f72490bb293e527130382a40843e1ffdd2f1f9e96c98ea2480cdb0ec6b7301601050c6f6ae3d33aa6de31c82a58b03156`). Проверка X25519 офлайн (чистый Python, base 9): публичный ключ из 32 байт `a5ffd4d6…` равен `7d8acf1c58f9d7c4bf835c2628ba3cf329f4d9f36cb24aa9d60f22ead05c9d03`, не `fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0`. Реверс байт тоже не совпал (`5162a7ca…`). Значит блок `+0x120` — кандидат на приватный/промежуточный материал внутри структуры, а **не** доказанный производный секрет этой сессии. Ключ не выдумывать: совпадения с публичным ключом пайпа нет.
4. **Тот же паттерн в `rax_ctx`.** Возврат `inner_leave`: n=1 `rax=0x37bb690`, n=2 `rax=0x37bb7e0`. Внутри каждого: int `01 00 00 00` на `+0x10`/`+0x80` (n=2 также на `+0x160`/`+0x1d0` у n=1), далее одни и те же 32 байта `5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2`, после — 8 нулевых байт. X25519 от них: `d48d5b62d2b00a2071005dcc4fb513f8afa6d7eca81d4b3d92170566a799ad21`, тоже не `fe27a4f4…`. Повторяется в обоих объектах — это общий приватный материал/константа раундов, а не результат одного derive. Плоского буфера с длиной результата здесь нет: после 32 байт идут нули, длина нигде не записана.
5. **Дизасм вызывающего кода (`ret_rva=0x3a45e8`, вызов `0x3a45e3 call 0x399070`).** Перед вызовом: `rcx=[rdi+0x88]`, `rdx=[rdi+8]`, `r8=lea [rbp-0x69]`, `r9=[rdi+0x10]`; после: `rax` (EVP_PKEY-объект, `0x37bb690`/`0x37bb7e0`) пишется в `[rsp+0x40]`, а `*[rbp-0x69]` (тот самый `0x516100`) только проверяется на ноль. Финальный derive в этом вызывающем коде — не `site734`: путь `0x3a4657` ставит `[rdi]=0x80/0x100` по `[rsp+0x30]`, зовёт метод из `[r14+0x28]` с `rdx=[rsp+0x38]`, результат в `[rdi+0x30]`; позже, при `[rsp+0x30]!=0`, вызов по `[r14+0xb0]`/`[r14+0x90]` с `rcx=[rdi+0x30]`, `rdx=r15`, `r8=[rsp+0x40]`, `r9=[rsp+0x58]`, затем `call rax` на `0x3a48df`. Событий `site734/site746` при входе 22:31–22:32 не было (0/0), потому что живой derive шёл этим путём, а не путём `0x38f734`. Куда именно метод кладёт производные байты в этом пути (`[rsp+0x38]`/`r15`/`[rsp+0x58]`), статикой образа полностью не замкнуто; живой снимок нужен на момент `0x3a48df`, а не постфактум по куче.
6. **Вывод шага 11.** Плоского буфера производных байт с адресом и точной длиной, достижимого по указателям из `0x516100` на глубину ≤2, **не найдено**. Корень `0x516100` — EVP_PKEY/метод-структура (указатели в образ + `0x568d10` ED25519 + `0x54c920` lib_ctx). Внутри достижимых структур лежат только два кандидатных 32-байтных блока (`0x54c920+0x124` и `rax_ctx+0x14`), оба не дают публичный ключ `fe27a4f4…` из пайпа и повторяются между вызовами — называть их производным секретом нельзя. Реальный результат derive рождается позже, в вызывающем коде на `0x3a48df` (метод из таблицы `[r14+0xb0]`), и в живой памяти после сессии виден только как EVP_PKEY-объект. Точную длину (ожидаемо 32 для X25519, но не доказано живым снимком) и адрес буфера покажет только перехват на `0x3a48df`/`0x3a4771` в момент входа в мир. Ключ и длина не выдумываются.

Файлы шага: `tools/follow_derive_struct.py`, `tools/run_follow_derive.ps1`, `tools/follow_derive.txt`, `tools/follow_derive.log`, `tools/analyze_follow.py`, `tools/inner_derive_watcher.log`, `tools/disasm_inner_out.txt`, `tools/disasm_derivewrap_out.txt`.
#### Шаг 12. Перехват на 0x3a48ce (вход до call rax на 0x3a48df) и 0x3a4771 (12.12.2026, 23:09–23:16)

> Поправка от шага 13: OID в пункте 3 назван X25519 ошибочно. Байт `0x70` = 112 = Ed25519 `1.3.101.112`; X25519 — `0x6e` = 110. Читать пункт 3 вместе с шагом 13.


Служба PID 6292, игра PID 15648. Inner watcher PID 17244 (старт 23:09:59, длительность 900 с, конец 23:24:59). Все 9 хуков встали в 23:10:00 без `hookfail`: `inner_derive_399070`, `site734_before_final_call`, `site48ce_before_call_rax` (RVA `0x3a48ce`, addr `0x7ff6cd8548ce`), `site48e1_after_call_rax`, `site4771_before_3fba90_setup`, `site4789_after_3fba90`, `derivewrap_38f360`, `WriteFile`, `ReadFile`. Хук на `0x3a48df` не ставился: инструкция `call rax` — 2 байта (`FF D0`), Frida не может поставить трамплин; enter перенесён на предыдущую инструкцию блока `0x3a48ce mov r9,[rsp+0x58]`, аргументы читаются из слотов стека (`r8=[rsp+0x40]`, `r9=[rsp+0x58]`, `rcx=[rdi+0x30]`, `rdx=r15`). Дизасм блока (`tools/_dis48.py`, образ `dump_live5/image.bin`): путь `0x3a4806 mov rax,[r14+0xb0]` при `[rsp+0x30]!=0`, иначе `0x3a4894 mov rax,[r14+0x90]`, оба сходятся на `0x3a48ce`; далее `0x3a48d3 mov rdx,r15`, `0x3a48d6 mov r8,[rsp+0x40]`, `0x3a48db mov rcx,[rdi+0x30]`, `0x3a48df call rax`, `0x3a48e1 mov ebx,eax`. Путь `0x3a4771`: `mov rdx,[rsp+0x40]`, `lea r8,[rbp-0x61]`, `mov rcx,[rbp-0x69]`, `mov r9d,0x50`, `call 0x3fba90` на `0x3a4784`, after `0x3a4789 test eax,eax`.

1. **События входа в мир (23:15:22).** `inner_enter`=4, `inner_leave`=4; `site4771_enter`=1, `site4789_after`=1, `site48ce_enter`=1, `site48e1_after`=1, оба `n=1`, цепочки замкнуты. `site734_enter`=0 — живой derive идёт путём `0x3a48ce`/`0x3a4771`, а не `0x38f734`.
2. **Путь 0x3a4771.** Вход: `rsp40=0x37b8440` (тот же объект, что вернул `inner_leave` n=1, `rax=0x37b8440`), `rbp-0x69=0x516100`, `*[rbp-0x69]=0x7300000000` (не указатель, читать нельзя), `buf61=[rbp-0x61]=0x472f760`, снимок до вызова — нули на первых 80 байтах. После вызова (`rax=0x2`): в `buf61` (`0x472f760`) написано только `55 4e 44 45 46` = ASCII `UNDEF` на `+0x0..+0x4`. Diff enter/after: изменены байты `+0x0..+0x4` (5 байт), больше ничего. Это строка-метка ошибки/неопределённости, а **не** буфер производных байт. `s40` (`0x37b8440`) вызовом не изменён (diff пустой).
3. **Путь 0x3a48ce→0x3a48e1.** Вход (все значения из слотов стека на `0x3a48ce`): `rcx=[rdi+0x30]=0x38296d0`, `rdx=r15=0x0`, `r8=[rsp+0x40]=0x37b8440`, `r9=[rsp+0x58]=0x0`, `rsp40=0x37b8440`, `rsp58=0x0`, `rsp38=0x0`, `rax_fn=0x7ff6cd9f5b40` (метод из таблицы). После вызова `rax=0x1` (`site48e1_after`). Diff enter/after по буферам:
   - `rcx` (`0x38296d0`, EVP_PKEY-объект): enter — нули на первых 512 байт; after — записан объект: `+0x0..+0x5` = `a0 7e cf cd f6 7f` (указатель в образ услуги), `+0x8..+0xb` = `40 84 7b 03`, `+0x10..+0x16` = `30 05 06 03 2b 65 70` (OID X25519 `1.3.101.110`, байты `2b 65 70`), и тот же OID повторно на `+0x109..+0x110`. Изменены диапазоны `+0x0..+0x5`, `+0x8..+0xb`, `+0x10..+0x16`, `+0x109..+0x110`, `+0x118` (diff enter/after, `tools/_diff478.py`). Это запись EVP_PKEY-структуры в `rcx`, а не плоский буфер секрета.
   - `r8`/`s40` (`0x37b8440`): изменён 1 байт на `+0x64` (`00→02`). Содержимое объекта до и после одинаково, кроме этого байта: `+0x0` указатель `0x7ff6cf7e7ea0`, `+0x10..+0x2f` = `5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2` (те же 32 байта, что в шаге 11), `+0x38=0x20` (32), `+0x40=0x100000001`. Плоского буфера производных байт с отдельной длиной здесь нет: 32 байта лежат внутри EVP_PKEY-объекта на `+0x10`, длина `0x20` — поле `+0x38` того же объекта.
   - `rdx`/`r9`/`r15`/`s38`/`s58`: все нули на входе, снимков нет.
4. **Проверка кандидатов офлайн (криптография 49.0.0, X25519).** Санити-проверка RFC 7748 (Alice) верна. 32 байта из `0x37b8440+0x10` (`5706d3b7…a8b2`) дают публичный ключ `d48d5b62d2b00a2071005dcc4fb513f8afa6d7eca81d4b3d92170566a799ad21`, реверс байт — `0eac2048a6761c47b82b231fd8de8b5904536ecdcdfd63b41288c898d7ee3b52`. Ни один не равен публичному ключу из пайпа этой же сессии `fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0` (`pipewrite` len=63 в 23:15:22, SPKI префикс `302a300506032b656e032100`, кадр 63 байта). Кандидат не является приватным ключом этой сессии.
5. **Вывод шага 12.** Реальный буфер производных байт методом `call rax` (`0x3a48df`) в плоском виде **не записан**: вызов вернул `rax=0x1` и заполнил EVP_PKEY-структуру в `rcx=0x38296d0` (OID X25519 на `+0x10` и `+0x109`, указатели в образ на `+0x0`/`+0x8`). Внутри объекта `0x37b8440` (`r8`/`s40`, тот же, что из `inner_leave`) 32 непрозрачных байта лежат на `+0x10`, длина 32 (`0x20`) записана полем `+0x38` того же объекта; вызов меняет только байт `+0x64` (`00→02`). Путь `0x3a4771` пишет в стековый буфер `0x472f760` только строку `UNDEF` (5 байт) — производных байт там нет. Точный адрес и точную длину плоского буфера производных байт назвать нельзя: такого буфера на границах `0x3a48df`/`0x3a4771` нет, байты лежат внутри EVP_PKEY-структур. Ключ не выдумывать.

Файлы шага: `tools/_move_hook48ce.py`, `tools/_dis48.py`, `tools/_dis48_out.txt`, `tools/_parse478.py`, `tools/_diff478.py`, `tools/_xlib.py`, `tools/inner_derive_watcher.log`.
#### Шаг 13. Что за метод зовёт call rax на 0x3a48df, и куда он пишет (12.12.2026, 23:16–23:20)

Продолжение шага 12, офлайн по `dump_live5/image.bin` (образ службы, размер 30 519 296). Живой дым: `rax_fn=0x7ff6cd9f5b40`, база службы `0x7ff6cd4b0000`, RVA метода = `0x545b40`. Дизасм: `tools/_dis_up.py`, `tools/_dis_method.py`, `tools/_dis_m2.py`, `tools/_dis_m3.py`.

1. **Метод `0x545b40` — `eddsa_sig` digest_signverify_init из OpenSSL.** Строки ошибок внутри метода: файл `D:\work\openssl3-win-build-3.6.0\providers\implementations\signature\eddsa_sig.c`, функция `ed25519_digest_signverify_init`. Метод принимает `rcx`=ctx (наш `[rdi+0x30]`), `rdx`=md/`r15`, `r8`=`[rsp+0x40]` (ключ-объект `0x37b8440`), `r9`=`[rsp+0x58]`. В живом вызове 23:15:22: `rdx=0`, `r9=0`.
2. **Ветка `rdx=0`, `r9=0`.** Метод на `0x545b59 test rdx,rdx` при `rdx=0` идёт на `0x545ba3`; там `test r8,r8` — `r8!=0`, переход на `0x545bc0`: `mov rdx,r8`, `call 0x546580`. `0x546580` — проверка ключа: берёт `rcx`=ctx, `rdx`=ключ, вызывает `0x457510` и `0x3f1fa0`, потом `and dword [rsi+0x11c],0xffffffe2`, `lea rdx,[rsi+0x10]`, `mov r8d,0x100`, `call 0x40e100`. Возврат: `0x545bd1 cmp dword [rax+0x60],2` — поле типа ключа равно 2 (Ed25519 по `0x546860`: строки `Ed25519`/`Ed25519ctx`/`Ed25519ph`/`Ed448` ставят `ctx+0x118` = 1/2/3 и биты `ctx+0x11c`). Далее `mov dword [rbx+0x118],1`, `call 0x546180` (`set_params`: параметры `c`/`i`, вызов `0x546860`). Возвращает `eax=1` — как в живом логе `site48e1_after rax=0x1`.
3. **Вывод: `call rax` на `0x3a48df` — не derive.** Это `digest_signverify_init` для Ed25519: он только инициализирует контекст подписи/проверки и записывает EVP_PKEY-структуру в `rcx=0x38296d0` (OID Ed25519 `1.3.101.112`, байты `2b 65 70` — тот же хвост `65 70`, что приняли за X25519 в шаге 12 DFS; `2b 65 70` = `1.3.101` + `0x70`=112, X25519 — это `0x6e`=110). Производных байт этот вызов не рождает. Плоского буфера производных байт на его границах нет и быть не может: вход `r9=0` (нет буфера выхода), выход — инициализированный ctx.
4. **Путь `0x3a4771` согласован.** Вызов `0x3fba90` с `rcx=[rbp-0x69]=0x516100`, `rdx=[rsp+0x40]=0x37b8440`, `r8=[rbp-0x61]=0x472f760`, `r9d=0x50`. После вызова в `r8` лежит строка `UNDEF` (5 байт, `55 4e 44 45 46`) — это `EVP_PKEY_get_utf8_string_param`-подобный ответ «параметр не задан», не секрет. Возврат `eax=2` в живом логе — размер/код этого пути, не длина ключа.
5. **Где настоящий derive.** По шагам 11–12 живой вход в мир даёт 4 пары `inner_enter/leave` на `0x399070` с `ret_rva=0x3a45e8`. Финальный derive в вызывающем коде — путь `0x3a4657`: `[rdi]=0x80/0x100`, метод из `[r14+0x28]` с `rdx=[rsp+0x38]`, результат в `[rdi+0x30]`. Именно туда идёт `0x3a48df` после инициализации выше (тот же `rdi`, поле `+0x30`). Чтобы показать адрес и длину реального буфера, перехват нужен на методе из `[r14+0x28]` в пути `0x3a4657`, а не на `0x3a48df`. Ключ не выдумывать.

Файлы шага: `tools/_dis_up.py`, `tools/_dis_up_out.txt`, `tools/_dis_method.py`, `tools/_dis_m2.py`, `tools/_dis_m3.py`, `tools/_dis_m3_out.txt`, `tools/inner_derive_watcher.log`.

#### Шаг 14. Перехват пути 0x3a4657 (метод из `[r14+0x28]`) в живой сессии (12.12.2026, 23:37–23:52)

Служба PID 6292. Watcher PID 19628: старт 23:37:46, длительность 900 с, конец 23:52:46 (`inner_derive_start.log`, mtime `inner_derive_watcher.log` 23:52:47). В 23:37:47 встали все 11 хуков, `hookfail` = 0, включая новые `site4681_before_call_rbx` (RVA `0x3a4681`, addr `0x7ff6cd854681`) и `site4695_after_call_rbx` (RVA `0x3a4695`). Вход в мир один раз, 23:39:51; `inner_enter`=1, `inner_leave`=1, `site4681_enter`=1, `site4695_after`=1, `site48ce_enter`=1, `site48e1_after`=1, `site4771_enter`=1, `site4789_after`=1; `site734_enter`=0.

1. **Путь 0x3a4657, вход (`0x3a4681`).** `method=[r14+0x28]=0x7ff6cd9f4fd0` (RVA `0x544fd0`), `rbx` совпадает с методом, `rcx`=возврат `call 0x3d26e0` = `0x5671f0`, `rdx=[rsp+0x38]` = `0`, `rdi30_before` = `0`, `rsp30` = 0. `rcx_mem` (`0x5671f0`) — таблица OpenSSL-контекста: указатели `0x54c920`, `0x54f3f0`, `0x55fd10`, `0x56b4c0` и счётчики.
2. **После вызова (`0x3a4695`).** `rax=0x3829270`, `[rdi+0x30]=0x3829270`. Снимок 512 байт: `+0x00` = указатель в образ `0x7ff6cdfecfa0`, остальные байты нули. То есть метод вернул новый объект-контекст, а не байты.
3. **Что это за метод (офлайн, `dump_live5/image.bin`).** Дизасм `0x544fd0`: `sub rsp,0x20` → `call 0x457510` → при ошибке `lea rdx,[0x744070]`, `mov ecx,0x228`, `call 0x3a0590` (выделение 0x228 байт) → `mov rcx,rdi`, `call 0x4cafa0` → `mov [rbx],rax`, `return rbx`. Строка по `0x744070` — `D:\\work\\openssl3-win-build-3.6.0\\providers\\implementations\\signature\\eddsa_sig.c`. Значит метод из `[r14+0x28]` — конструктор/копия ключевого контекста Ed25519 (`eddsa_sig.c`), а не ECDH. Ветка `rdx=0` — без peer-ключа, поэтому и нет буфера выхода: `rdx` на входе нулевой, длина результата нигде не задаётся.
4. **Объект `0x37b7db0` на `[rsp+0x40]` в `0x3a4771` — не секрет, а контейнер записей.** Это тот же адрес, что вернул `0x399070` (`inner_leave rax=0x37b7db0`). Снимок 512 байт (вход в мир):
   - `+0x00` указатель в образ `0x7ff6cdfecfa0`;
   - `+0x10` u32 `1`, далее 32 байта `5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2`;
   - `+0x60` `02 00 00 00 01 00 00 00` + `b48f6a65` `00 07 00 88` + указатель `0x7ff6cdfecfa0` + `0x037cb3d0`;
   - `+0x80` u32 `1`, далее 32 байта `fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0` — те же байты, что в SPKI-кадре пайпа длиной 63 байта;
   - `+0xd4` запись: u32 `1`, `b48f6a65` `00 07 00 88`, затем UTF-16 `C:\\Windows\\System32\\ApplicationFrameHost.exe`;
   - `+0x148` следующая запись: `...` + UTF-16 `ProgramData\\Dolby\\DAX3\\RADARHOST\\DSRHost.exe`;
   - `+0x1d0` снова u32 `1` + 32 байта `fe27a4f4...`.
   Записи идут с шагом около `0x88` байт: маркер `1`, 32-байтное значение, служебные поля, UTF-16 путь. В одном объекте лежат и ключевой материал, и полные пути процессов. Это и есть список процессов в структурированном виде перед шифрованием; плоского текстового буфера с длиной нет.
   Оговорка: снимок 512 байт может заходить в соседнее выделение. Границу записей надо подтвердить снимком 4 КиБ и разбором по шагу `0x88`.
5. **Плоского буфера производных байт снова нет.** На границах `0x3a4657` (`site4681`/`site4695`) и `0x3a4771` буфера с длиной не появилось: вход `rdx=0`, выход — объект `0x3829270`; `[rsp+0x40]` — контейнер записей. Вывод шага 14: перехват на методе из `[r14+0x28]` в этой точке показывает конструктор контекста Ed25519 и контейнер списка, а не derive. Ключ и длина не выдумываются.
6. **Что это даёт плану.** Цель «список процессов» видна без расшифровки: контейнер на `0x37b7db0` содержит полные UTF-16 пути. Следующий шаг — разобрать контейнер целиком (4 КиБ), посчитать записи по шагу `0x88` и проверить, есть ли в нём `.sys`-записи (список драйверов).

Файлы шага: `tools/inner_derive_watcher.log`, `tools/inner_derive_start.log`, `tools/_audit_log.py`, `tools/_audit_run2337.py`, `tools/_audit_m544fd0.py`, `tools/_audit_ident.py`.
