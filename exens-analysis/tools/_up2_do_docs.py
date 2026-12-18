"""Append level-2 section + appendix + FILL 4-7 to README.md; append §12 to AUDIT.md.
Assertions guard against double-run."""
import io
RX = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\ghidra_out\README.md"
AX = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\AUDIT.md"
with io.open(RX, encoding="utf-8") as f: rd = f.read()
with io.open(AX, encoding="utf-8") as f: ad = f.read()
assert "Добавка 13.12 (статика вверх, уровень 2)" not in rd, "README already has level-2"
assert "## 12." not in ad, "AUDIT already has s12"
ins = io.open(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\_up2_insert.md", encoding="utf-8").read()
ins2 = io.open(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\_up2_insert2.md", encoding="utf-8").read()
app = io.open(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\_up2_appendix.md", encoding="utf-8").read()

# README: level-2 section at end (FILL list above it stays intact), appendix after it, FILL 4-7 appended at very end
rd2 = rd.rstrip("\n") + "\n" + ins + "\n" + app.rstrip("\n") + "\n" + ins2
assert "Добавка 13.12 (статика вверх, уровень 2)" in rd2
assert "FILL №4" not in rd2 or "4. Входы `0x3977d0`" in rd2
io.open(RX, "w", encoding="utf-8", newline="").write(rd2)

# AUDIT §12
s12 = """
## 12. Добавка 13.12.2026: статика вверх, уровень 2 (вызыватели десяти функций над обёртками)

Полный проход по `dump_live5/image.bin` + `.pdata` (тот же приём, что §11):
`E8/E9 rel32`, `EB/Jcc rel8/rel32`, LEA, `movabs`, qword VA, dword RVA;
каждый кандидат проверен линейным дизасмом от входа тела. Артефакты:
`tools/_up2_check1.py`…`_up2_check7.py`, выходы `_up2_check*_out.txt`,
приложение `tools/_up2_appendix.md`. Полный текст — `ghidra_out/README.md`,
раздел «Добавка 13.12 (статика вверх, уровень 2)».

- Прямые `E8` на вход доказаны у трёх: `0x3a24a0` ← сайт `0x3a178f`
  (тело `0x3a176b–0x3a191a`); `0x420f60` ← 6 сайтов (`0x39e263`, `0x39e43e`,
  `0x39e5ea`, `0x39e735`, `0x3a0144`, `0x5a3324`); `0x478b20` ← `0x4220fc`
  (внутри `0x421fad`) и `0x478334` (тело `0x4782c0–0x478355`).
- `0x3a24a0` дополнительно через три трамплина `E9` (`0x3a1464`, `0x3a1487`,
  `0x3a1a76`): входы `0x3a1450`/`0x3a1470`/`0x3a1a40` с 100/49/6
  проверенными `E8`-сайтами (полные списки — приложение в README).
- У двух входов вызыватель — предшествующее тело: `0x48e774` ← `jne`
  с `0x48e6fe` внутри `0x48e6eb–0x48e75b` (вызывателей `0x48e6eb` нет);
  `0x5d3853` ← `jbe` с `0x5d382a` внутри `0x5d3780–0x5d3853`, а `0x5d3780`
  вызывают `0x5ac81b` и `0x5ac9f4`.
- `0x5a3de4` и `0x421fad` — fallthrough-продолжения предшественников без
  `ret` (`0x421e80` вызывают `0x421ae1` и `0x421e3a`; у `0x5a3d80`
  вызывателей нет). `0x3feb70` — qword в таблицах `0x69b9a8`/`0x69bae8`,
  прямых вызовов 0. `0x3977d0` и `0x4213d0` — вызовов нет ни одним приёмом.
  Все недоказанное — FILL №4–7 в README (хуки на входы, лог `return_rva`).
"""

# близнец-правка §11: заменяем устаревший хвост про FILL на ссылку на уровень 2
old_tail = "  (список RVA — в README). Вызывателей этих 10 функций статикой\n  в этом проходе не искали (FILL, приём тот же)."
new_tail = "  (список RVA — в README). Вызывателей этих 10 функций подняли\n  ещё одним уровнем — см. §12 ниже."
assert old_tail in ad, "§11 tail not found"
ad2 = ad.replace(old_tail, new_tail, 1)
ad2 = ad2.rstrip("\n") + "\n" + s12
assert "## 12." in ad2
io.open(AX, "w", encoding="utf-8", newline="").write(ad2)
print("OK readme lines=%d audit lines=%d" % (rd2.count(chr(10))+1, ad2.count(chr(10))+1))
