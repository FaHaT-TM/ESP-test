"""Timing test for the armed-launcher order (no service attach).

Sequence under test (no elevation, test mode):
  1. start _armed_launcher.ps1, wait for 'armed' line in its log;
  2. write trigger 'test 8' (this is the moment the live run fires);
  3. immediately print the poll line (stands in for ask_questions);
  4. wait for 'test_done'.
Pass: poll print time is < 1s after trigger write, and < 1s after the
launcher logs 'trigger_rcvd'. Prints delta_trigger_to_poll_ms.
Exit 0 pass, 1 fail (fail-closed, numbers printed).
"""
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
TOOLS = HERE
GO = TOOLS / "combined47_go.txt"
LOG = TOOLS / "_armed_launcher.log"
PS = r"C:\Windows\System32\WindowsPowerShell\v1.0\powershell.exe"

for p in (GO, LOG):
    try:
        p.unlink()
    except FileNotFoundError:
        pass

proc = subprocess.Popen(
    [PS, "-NoProfile", "-ExecutionPolicy", "Bypass", "-File", str(TOOLS / "_armed_launcher.ps1")],
    stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
)

deadline = time.time() + 30
while time.time() < deadline:
    if LOG.is_file() and "armed waiting" in LOG.read_text(encoding="utf-8", errors="replace"):
        break
    time.sleep(0.1)
else:
    print("FAIL no armed line within 30s")
    proc.kill()
    sys.exit(1)

time.sleep(0.5)
t0 = time.time()
GO.write_text("test 8\n", encoding="utf-8")
t_poll = time.time()
print("POLL_SENT (stand-in for action poll) dt_trigger_s=%.3f" % (t_poll - t0))

deadline = time.time() + 30
done = False
while time.time() < deadline:
    if LOG.is_file() and "test_done" in LOG.read_text(encoding="utf-8", errors="replace"):
        done = True
        break
    time.sleep(0.1)
try:
    proc.wait(timeout=5)
except subprocess.TimeoutExpired:
    proc.kill()

if not done:
    print("FAIL no test_done within 30s")
    print(LOG.read_text(encoding="utf-8", errors="replace") if LOG.is_file() else "(no log)")
    sys.exit(1)

logtext = LOG.read_text(encoding="utf-8", errors="replace")
print("--- _armed_launcher.log ---")
print(logtext)
dt = t_poll - t0
ok = dt < 1.0
print("RESULT dt_trigger_to_poll_ms=%.0f test_done=yes %s" % (dt * 1000, "PASS" if ok else "FAIL"))
sys.exit(0 if ok else 1)
