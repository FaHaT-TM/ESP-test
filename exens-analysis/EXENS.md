# EXENS — разбор анти-чита STALCRAFT: X

Дата разбора: 12.12.2026. Всё ниже получено с машины оператора: статика бинарей, манифесты с CDN, логи клиента и лаунчера.

---

## 1. Что такое EXENS

EXENS — не одна программа. Это три слоя, которые работают вместе.

| Слой | Файл | Права | Роль |
|---|---|---|---|
| Лаунчер | `ExensLauncher.exe` (17.8 МБ, Rust) | пользователь | обновление, хеши файлов, подъём службы, запуск игры через EAC |
| Служба | `ExensService.exe` (12.3 МБ, VMProtect) | LocalSystem | сбор телеметрии с машины по запросу игры |
| EAC | `EasyAntiCheat_EOS.exe` + `.sys` (39.9 МБ) | kernel | защита процесса игры, память, модули |

Цепочка запуска (из `sclauncher.log`):

```
ExboLauncher.exe
  └ ExensLauncher.exe  (проверил хеши, поднял службу exens, скачал native_client.json)
      └ start_protected_game.exe            (EAC bootstrapper, product bed02187768e44afb05319f40660d9fa)
          └ stalzoner.exe                   (игра, 82.8 МБ Rust-хост)
              └ JVM: stalzone.exe + jvm.dll (Java-движок игры)
```

Ключевые строки из лога:

```
INFO: Calculating hashes for existing files
INFO: Ensuring service is running. Current status: SERVICE_STATUS_CURRENT_STATE(1)
INFO: Waiting for protected game window for executables: ["stalzoner.exe"]
INFO: Launching native game via Easy Anti-Cheat bootstrapper: ...\start_protected_game.exe -Djava.library.path=... --username ... --session ***
INFO: Protected game window appeared (bootstrapper pid 21224, pid=840 exe='stalzoner.exe' ...)
```

EXENS — обёртка EXBO вокруг Easy Anti-Cheat (Epic Games EOS), плюс собственный сборщик данных о машине. Rust-исходники лаунчера видны в строках: `exens-service-launcher/launcher-core/src/{eac,service,native,game,realm,updater}.rs`, `ipc-channel/src/ipc.rs`.

---

## 2. Что EXENS детектит

Самый точный источник — реестр пакетов, зашитый в `stalzoner.exe`: классы `exbo.stalcraft.dev.exens.packets.*`. Каждый пакет — отдельная проверка. Это и есть каталог детекта.

### 2.1 Проверки памяти и кода (запрос идёт в службу)

| Пакет | Что ловит |
|---|---|
| `PacketBCHookCheckRequest` → `PacketCBHookCheckResponse` | inline-хуки: сверка прологов функций с оригиналом |
| `PacketBCFindPatternRequest` → `PacketCBFindPatternResponse` | поиск байтовых сигнатур в памяти процесса — классика поиска патчей и вставок |
| `PacketBCCheckModuleTables` → `PacketCBCheckModuleTablesResponse` | таблицы импорта/экспорта и заголовки секций загруженных DLL |
| `PacketBCReadMemory` → `PacketCBReadMemoryResponse` | чтение памяти процесса со стороны службы (out-of-process scan) |
| `PacketBCListModulesRequest` → `PacketCBListModulesResponse` | список модулей, в том числе чужих DLL в своём процессе |
| `PacketBCLoadedModulesRequest` → `PacketCBLoadedModulesResul` | снимок загруженных модулей на момент старта vs текущий |
| `PacketHooksValidationRequest` → `PacketHooksValidationResult` | валидация набора хуков движка (графических и сетевых) |
| `PacketNativeHookCheckRequest` → `PacketNativeHookCheckResult` | нативные хуки; результат уходит отдельным пакетом `PacketFBReportNativeHooks` |
| `PacketCBRemoteModuleLoaded` | модуль, подгруженный извне, уже после старта |

### 2.2 Проверки системы

| Пакет | Что ловит |
|---|---|
| `PacketBCListProcessesRequest` → `PacketCBListProcessesResponse` | все процессы: известные читы, отладчики, инжекторы |
| `PacketBCListDriversRequest` → `PacketCBListDriversResponse` | драйверы ядра — уязвимые драйверы, руткиты, DMA-обвязка |

> Замечание по пакету драйверов (12.12.2026, см. `DYNAMIC.md`, третий проход):
> перечисление в игре, не в службе. `ExensService.exe` и `ExensLauncher.exe`
> не содержат `ListDrivers` (0 совпадений). В `stalzoner.exe` пара полная:
> запрос `…request.PacketBCListDriversRequest` (file `0x4a8e73d`) и ответ
> `…response.PacketCBListDriversResponse` (полная строка file `0x4a8e93d`,
> подстрока `0x4a8e967`; вторая копия — `0x4aacb71`/`0x4aacb9b`). Игра собирает
> список сама через `K32EnumDeviceDrivers` +
> `K32GetDeviceDriverBaseNameA`/`…FileNameA`; импорт на `0x14433a3bf` —
> `GetWindowsDirectoryA` (IAT `0x14446e008`), буфер каталога Windows `rbp+0x8090`.
> В куче службы (`dump_live4`) ни ключа, ни открытого списка драйверов нет.
| `PacketBCListWindowsRequest` / `PacketBCWindowsScanRequest` → `PacketCBFoundOpenedWindow` | окна и их заголовки: оверлеи, ESP-панели, консоли отладки |
| `PacketBCCheckOpenedWindows` → `PacketCBWindowsScanResult` | отдельная проверка на открытые окна |
| `PacketCBUnwantedSoftware` | список нежелательных программ |
| `PacketOverlayDetection` | сторонние оверлеи поверх игры |

### 2.3 Графика и рендер

| Пакет | Что ловит |
|---|---|
| `PacketCBSwapBuffersCheat` | хук `SwapBuffers` — самый частый способ рисовать свой оверлей |
| `PacketRenderValidationRequest` → `PacketRenderValidationResult` | проверка состояния рендера |
| `PacketFBInformRenderHacking` | отчёт о вмешательстве в рендер |
| `PacketBFEnableRenderValidation` | сервер включает усиленную проверку рендера |
| `PacketModelRenderRequest` → `PacketCBModelRenderResponse` | рендер моделей по запросу сервера |
| `PacketCBModelHashMismatch` / `PacketCBTextureHashMismatch` | подмена моделей и текстур — wallhack-скины, прозрачные стены, яркие модели |
| `PacketCBModelRenderResponse` | ответ с расчётным хешем отрисованного |

### 2.4 Java-движок

| Пакет | Что ловит |
|---|---|
| `PacketBCCheckClassLoaded` → `PacketCBClassLoadedResult` | конкретный Java-класс загружен в рантайме — точечная проверка на модифицированный клиент |
| `PacketCBObfuscationVersion` / `PacketFCObfuscationVersionRequest` | версия обфускации клиента: несовпадение = сборка не та |
| `PacketCBModelRenderResponse` | рендер через нативный слой, не через Java |

### 2.5 Идентификация

| Пакет | Что уходит |
|---|---|
| `PacketHardwareID` | HWID машины |
| `PacketFCDeviceFingerprintRequest` → `PacketFCBDeviceFingerprintResponse` | отпечаток устройства, набор компонентов |
| `PacketRemoteTaskExec` / `PacketRemoteTaskCancel` | сервер ставит задачу службе и снимает её |
| `PacketCBRemoteRequestFileStart` / `PacketCBRemoteRequestFileChunk` | служба отдаёт файл кусками — выгрузка подозрительного файла |
| `PacketCBRemoteRequestCheatLog` → `PacketFBCheatLog` | журнал читерской активности |
| `PacketCBRemoteRequestConfirm` / `Failure` | подтверждение или отказ по удалённой задаче |
| `PacketBCBServiceMessage` / `Ack` | общий канал службы |

### 2.6 EAC: что из него реально включено

Сроки по `sclauncher.log` и `logs/client-*.log`:

| Когда | Что |
|---|---|
| 24.03.2026 | `ExensService.exe` и `ExensInstaller.exe` — эта версия работает до сих пор, mtime не менялся |
| 10.12.2026 16:29:24 | лаунчер впервые скачал 28 файлов `EasyAntiCheat/*` и поставил службу: `Executing elevated file: EasyAntiCheat_EOS_Setup.exe Params: install bed02187768e44afb05319f40660d9fa` |
| 10.12.2026 16:29:46 | игра запущена через `start_protected_game.exe`, но в `client-192.log` (та же сессия, до 19:55) **ни одной строки EAC** — сессия EAC не поднималась |
| 12.12.2026 07:45:39 | апдейт: `Native files to download: EasyAntiCheat/Certificates/base.bin, stalzone_rust/stalzoner.exe` |
| 12.12.2026 07:47:02 | первая живая сессия: `[BeginSession-003] Mode: 1`, привязки Notify 34 (`MessageToServer`) и 35 (`ClientIntegrityViolated`) |

То есть EAC включали дважды: 10.12 поставили файлы и бутстраппер, а рабочая сессия появилась только 12.12 вместе с новым `stalzoner.exe`. Между стартом игры (07:45:55) и `BeginSession` (07:47:02) — 70 секунд: EAC поднимает Java-код по пакету от сервера, а не при запуске процесса.

Игра вызывает 7 функций из 28 клиентских в `EOSSDK-Win64-Shipping.dll`:

```
EOS_AntiCheatClient_BeginSession
EOS_AntiCheatClient_EndSession
EOS_AntiCheatClient_AddNotifyMessageToServer
EOS_AntiCheatClient_RemoveNotifyMessageToServer
EOS_AntiCheatClient_AddNotifyClientIntegrityViolated
EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated
EOS_AntiCheatClient_ReceiveMessageFromServer
```

Не вызывает: `ProtectMessage` / `UnprotectMessage` (шифрованный конверт сообщений), все `*Peer*` (P2P), `GetSystemConfig`, `GetModuleBuildId`, `PollStatus`, `Set/GetPersistentSetting`, `AddExternalIntegrityCatalog` (свой каталог целостности не подключают — работают на встроенном).

`Mode: 1` — режим client-server, поэтому Peer-функции и не нужны. EAC здесь делает четыре вещи: открывает и закрывает сессию, гоняет свой канал сообщений клиент↔сервер, отдаёт один колбэк — «целостность нарушена». Наружу EAC не отдаёт ни список того, что ищет, ни причину: только событие. Вся прикладная логика (процессы, драйверы, окна, хуки, сигнатуры, хеши моделей, HWID) остаётся в EXENS-пакетах.

Что даёт драйвер `EasyAntiCheat_EOS.sys` (39.9 МБ, mtime 12.12) — защиту процесса и контроль хендлов/инжекта в ядре. Это единственная часть, которую EXENS сам не закрывает: его проверки идут из user-mode службы.

### 2.7 Канал EAC в игре

EAC идёт своим каналом: `exbo.stalcraft.dev.eac.packets.PacketBCBEacMessage`, `PacketBCEacHelloRequest`, `PacketBCEacWelcome`, `PacketCBEacRegister`. Клиент поднимает EOS AntiCheat:

```
INFO: [EAC] Completed EOS Connect for user [0002897...]
INFO: [EGS/LogEOSAntiCheat] [AntiCheatClient] EOS_AntiCheatClient_AddNotifyClientIntegrityViolated bound with NotificationId=[35]
INFO: [EGS/LogEOSAntiCheat] [AntiCheatClient] [BeginSession-003] Mode: 1
INFO: [EAC] AntiCheatClient session started.
```

Mode 1 — боевой режим, не тренировочный. Строка в бинаре игры: `[EAC] Client integrity violated (type=`. Сам EAC закрыт и обфусцирован; его внутренние проверки — чёрный ящик, наружу виден только факт нарушения целостности.

Блокировки видны в GUI как `gui.pause.profile.exens_temp_block` и `gui.pause.profile.exens_permanent_block` — временная и постоянная.

---

## 3. Какие файлы проверяет

### 3.1 Манифест нативных файлов — 52 файла

`ExensLauncher` тянет `https://sc-exens.cdn77.exbo.net/native_client.json` (или зеркало `12d8333a-ecfe-4e46-8cda-022675468cc9.selcdn.net`). Манифест: `executable: stalzone_rust/stalzoner.exe` и 52 записи `{name, sha256, size, url}`.

Полный список, что сверяется по SHA-256:

```
start_protected_game.exe                                    6 537 144
EasyAntiCheat/Settings.json                                      379
EasyAntiCheat/EasyAntiCheat_EOS_Setup.exe                  1 041 336
EasyAntiCheat/Certificates/base.bin                             6 716
EasyAntiCheat/Certificates/base.cer                             1 165
EasyAntiCheat/Certificates/runtime.conf                         1 108
EasyAntiCheat/SplashScreen.png                                433 404
EasyAntiCheat/Localization/*.cfg                      (17 языков)
EasyAntiCheat/Licenses/*.txt
stalzone_rust/stalzoner.exe                                82 863 864
stalzone_rust/EOSSDK-Win64-Shipping.dll                    19 926 968
stalzone_rust/speak_client.dll                             28 761 336
stalzone_rust/dxcompiler.dll                               22 274 872
stalzone_rust/avcodec-58.dll                               42 322 944
stalzone_rust/avformat-58.dll, avutil-56.dll, dxil.dll,
fmod.dll, fmodstudio.dll, glfw3_64.dll, slug_c.dll,
steam_api64.dll, swresample-3.dll, swscale-5.dll
stalzone_rust/stove/{BaseSDK,GameSupportSDK,IAPSDK,LogSDK,
OwnershipSDK,PCBangSDK,StoveC,WebView2Loader}.dll
```

Лог показывает работу: `Native files to download: EasyAntiCheat/Certificates/base.bin, stalzone_rust/stalzoner.exe`, затем `All files are up to date`.

### 3.2 Служба

`https://sc-exens.cdn77.exbo.net/update.json` — группы `empty | main | kick`, файлы `ExensService.exe` (12 320 408) и `ExensInstaller.exe` (1 046 168). У каждого: `sha256` + `signature` (Ed25519, 64 байта). Подпись проверяется ключом, вшитым в лаунчер (`ed25519-dalek` в строках). В логах об ошибке: `Failed to verify signature for file '...'`, `Failed to verify downloaded files in '...'`.

Группа `kick` — принудительное обновление прямо в игре: лог пишет `Group: kick.` → `Stopping service...`.

### 3.3 Чего нет в манифесте

`classes.jar` (137 МБ), `libs.jar` (87 МБ), `modassets` и сам Java-рантайм в манифест **не входят**. Их целостность держится иначе: версия обфускации (`PacketCBObfuscationVersion`), проверка загрузки классов (`PacketBCCheckClassLoaded`) и EAC по памяти процесса. Файловый хеш-контроль на них не распространяется — это заметно.

### 3.4 Что служба берёт с машины

Импорты `ExensService.exe` (15 DLL, раздел импорта по RVA `0x1be6c88`):

```
KERNEL32  ntdll  ADVAPI32  WTSAPI32  USERENV  VERSION  WINHTTP
dbghelp   GDI32  USER32    WS2_32    IPHLPAPI dwmapi   WINTRUST  CRYPT32
```

| Импорт | Зачем |
|---|---|
| `WTSAPI32` + `USERENV` | сессии и пользователи терминала — работа из другого сеанса, sandbox-сессии |
| `dwmapi` + `GDI32` + `USER32` | снимок экрана и композиции окна |
| `WINTRUST` + `CRYPT32` | проверка цифровых подписей файлов и драйверов |
| `dbghelp` | разбор модулей и стеков, чтение отладочной информации |
| `IPHLPAPI` + `WS2_32` | MAC-адреса, сетевые интерфейсы |
| `WINHTTP` | связь с сервером |
| `ntdll` | нативные вызовы: списки процессов, потоков, хендлов, память |

Служба зарегистрирована как `exens` / `EXENS Anti-Cheat Service`, `LocalSystem`, `DEMAND_START`, путь `"C:\Program Files\Exens\ExensService.exe"`. Подписана `Exbo North LLC` — подпись валидна.

Связь игры и службы — именованный канал `\\.\pipe\exens_service`. В `stalzoner.exe`: потоки `Exens Read Thread` / `Exens Write Thread`, модуль `crates/sr-client/src/features/exens_service/{mod,pipe}.rs`, тик `exens_service_tick` и парный `eac_tick`.

Логи службы — не текст. Формат: 8-байтная длина записи (u64), 16-байтный служебный заголовок, затем шифртекст, завершающий `00`. Открытым текстом лежит только строка `New client connected` в одной из записей. Разобрать без ключа нельзя.

---

## 4. Java-движок

Клиент STALCRAFT: X — Java-приложение на кастомном рантайме. Это важнее всего для понимания, где проходит граница анти-чита.

### 4.1 Как запускается

Из лога 10.12.2026:

```
ExensLauncher.exe ...\stalzone.exe
  -Dcountry.code=RU
  -classpath classes.jar;libs.jar;modassets
  -XX:-PrintCommandLineFlags -XX:ErrorFile=crash-reports\hs_err_pid%p.log
  -Xmx4096m -Djava.library.path=...\win64\java\bin -Dfile.encoding=UTF-8
  -XX:+UseG1GC -XX:MaxGCPauseMillis=3 -Dmanagement-metrics=true
  exbo.stalcraft.engine.clientcore.Main
  --username=*** --session=*** --gameDir ... --assetsDir ... --dlogin ***
```

Главный класс: `exbo.stalcraft.engine.clientcore.Main`. Классы лежат не в каталогах, а в двух jar и в `modassets`.

### 4.2 Рантайм — не Oracle

`release` рапортует `JAVA_VERSION="9.0.6.4"`, но раскладка — JDK 11+: `lib/modules` (jimage), `jvm.cfg` только `-server`, 24 модуля в `MODULES`.

Сравнение двух копий:

| | `C:\Games\EXBO\java\bin\server\jvm.dll` | `...\runtime\stalcraft\win64\java\bin\server\jvm.dll` |
|---|---|---|
| Размер | 7 279 616 | 33 634 040 |
| Раздел `.text` | нормальный | raw = 0, данные вынесены в `._Qb` (33.5 МБ) |
| Экспорты | стандартные `JNI_*`, `jio_*` | 12 367 экспортов, **имена — 32-символьные хеши** (`03383000c8553d5febfaeac348d316bf`) |

То есть рабочая JVM — сборка, прогнанная через протектор в стиле VMProtect: секции переставлены, все имена JNI-функций заменены на хеши. `JNI_CreateJavaVM` по имени не найти, только по ординалу.

### 4.3 Jar'ы без имён

`classes.jar`: 63 211 записей, 127 146 412 байт распакованных. Имена записей — 32-символьные хеши:

```
      448  1970-01-01 07:00   1944228c9f9ea136a6b6b45cd2fffb3f
     6848  1970-01-01 07:00   1299cca9a4309417da4ae38a356a5a30
```

Обычных путей `com/foo/Bar.class` нет. Исключения — `package-info.class` и исходники zstd (`zstd/compress/*.c`, `zstd/jni_zstd.c`) — их забыли переименовать. Дата всех записей `1970-01-01` — метаданные стёрты.

### 4.4 Кто читает классы

Java-код грузит не стандартный `URLClassLoader`. В `stalzoner.exe` есть `crates/sr-core/src/vfs/classpath.rs`, `crates/sr-assets/src/java_text.rs`, строки `classpath directory`, `Unmapped feature preview classpath resource`, `-Duse_system_class_loader=true`. Нативный Rust-хост сам разбирает jar'ы, сопоставляет хеш-имена с классами и отдаёт байты в JVM через JNI.

Следствие: подменить один `.class` в jar'е нельзя — имя записи и есть хеш, а маппинг живёт в нативном слое. Править надо нативную часть, а она под EAC.

### 4.5 Где проходит проверка Java

- `PacketBCCheckClassLoaded` — сервер спрашивает, загружен ли класс; ответ `PacketCBClassLoadedResult`.
- `PacketCBObfuscationVersion` — сверка версии обфускации клиента с серверной.
- `PacketCBModelHashMismatch` / `TextureHashMismatch` — рендер считает хеш модели, сервер сверяет. Это работает на уровне данных, а не кода.
- EAC проверяет память процесса целиком, включая JIT-код и нативные библиотеки.

Поэтому чит на Java-уровне (изменённый jar) ловится по версии обфускации и по загрузке классов, а чит на нативном уровне (хук `jvm.dll`, `SwapBuffers`, инжект) — EAC и пакетами `HookCheck` / `FindPattern` / `ModuleTables`.

---

## 5. Что уходит на сервер

1. HWID и отпечаток устройства: `PacketHardwareID`, `PacketFCDeviceFingerprintRequest`.
2. Списки процессов, модулей, драйверов, окон — по запросу, не постоянно.
3. Результаты сканов памяти: хуки, сигнатуры, таблицы модулей.
4. Хеши моделей и текстур при рендере.
5. Файлы по запросу сервера: `PacketCBRemoteRequestFileStart` → `...FileChunk`.
6. Записи сессий: `session-recordings\2026-12-12_07.45.54-840.srsession` — 20 МБ за 8 минут, до 311 МБ за сессию. Лог: `Session recording to ... (sealed to key 91613105d0421f00)`. Это реплей для разбора спорных моментов.
7. Скриншоты — `observe.screenshot`, `take screenshot` в управляющем мосту; служба имеет `dwmapi`/`GDI32`.

---

## 6. Слабые места, которые видно статикой

1. **Java-полезная нагрузка вне файлового контроля.** `classes.jar`, `libs.jar`, `modassets` не в манифесте. Держатся на версии обфускации и проверке имён классов — это логическая, а не криптографическая защита.
2. **Имена пакетов не стёрты.** Весь каталог проверок лежит открытым текстом в `stalzoner.exe`. По нему точно известно, что ищут.
3. **Строки Rust-исходников.** Пути `C:\gr\t1_a3iKcp\0\exens\exens-service-launcher\...` и `.cargo\registry\...` остались в бинарях: видно имена крейтов (`ed25519-dalek`, `rustls`, `ureq`, `wgpu`, `tokio`) и структуру проекта.
4. **Манифест открыт.** `native_client.json` и `update.json` отдаются без авторизации. Хеши и подписи публичны.
5. **`EasyAntiCheat_EOS.exe.bak`** лежит рядом — старая версия бутстраппера от 23.05.2026, 1 039 656 байт. Мусор от обновления.

---

## 7. Что статикой не вскрыть

- Внутренности `ExensService.exe`: раздел `.text` пуст в файле, код в `._Qb`/`.nIq`, имена секций случайные (`.nIq`, `.0Y=`, `.$gN`). Строки зашифрованы. Нужен дамп из памяти после распаковки.
- Список чёрных процессов, драйверов и окон — он внутри защищённой службы, не в игре.
- Протокол `\\.\pipe\exens_service`: формат сообщений виден только по типам пакетов, тела шифруются.
- Логи `C:\Program Files\Exens\logs\service-*.log`: шифртекст.
- Внутренние правила EAC: закрытый продукт Epic, обфусцирован.

Для этих пяти пунктов нужен динамический разбор: дамп памяти службы, перехват канала, расшифровка логов по ключу из распакованного кода.

---

## 8. Динамический дамп (12.12.2026)

Раздел 7 закрыт частично: служба снята из памяти (`dump/`), образ пересобран,
строки разобраны. Зашитых списков процессов, драйверов и окон в службе нет —
она перечисляет систему в рантайме и отдаёт сырой список по пайпу.
Подробности, цифры и порядок работы: `DYNAMIC.md`.
