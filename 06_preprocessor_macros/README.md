# 06 — The preprocessor is just text substitution

**Section:** §3 (macros, conditional compilation)

**Folders:** `clean/` (no comments — show this first) · `commented/` (annotated) · `solution/` (the fix). Commands run from this folder — they compile `clean/…` or `solution/…`, so you can run them in any order.

**Key point:** this demo **compiles and runs with no error** — it just prints the **wrong numbers**. The bug is conceptual: the preprocessor pastes text, it does not evaluate expressions.

## Run it (it builds — watch the output)
```bash
g++ -std=c++17 -Wall -Wextra clean/macros.cpp -o app && ./app
```
```
SQUARE(2 + 3) = 11   (expected 25)
HALF(4 + 2)   = 5    (expected 3)
```

## Diagnose together
- `SQUARE(2 + 3)` expands by **pure text replacement** to `2 + 3 * 2 + 3`. Precedence does `3 * 2` first → `2 + 6 + 3 = 11`.
- `HALF(4 + 2)` expands to `4 + 2 / 2` → `4 + 1 = 5`.
- Ask students to predict `SQUARE(a)` where `a` is `++i` — another reason macros are dangerous (double evaluation).

## See the expansion yourself (great live moment)
```bash
g++ -std=c++17 -E clean/macros.cpp | grep -A1 "SQUARE(2"
```
The `-E` flag stops after the preprocessor so you can read the literal pasted text.

## The fix
1. **Parenthesize** everything: `#define SQUARE(x) ((x) * (x))` → `((2 + 3) * (2 + 3)) = 25`.
2. **Better:** use a real (type-safe) function — `constexpr int square(int x){ return x*x; }`.

```bash
g++ -std=c++17 -Wall -Wextra solution/macros.cpp -o app && ./app
```

## Bonus — conditional compilation (`#ifdef`)
The `[debug]` line is wrapped in `#ifdef DEBUG`. Compile both ways:
```bash
g++ -std=c++17 clean/macros.cpp -o app        && ./app   # no [debug] line
g++ -std=c++17 -DDEBUG clean/macros.cpp -o app && ./app   # [debug] line appears
```
`-DDEBUG` defines the macro from the command line, so the preprocessor *keeps* the guarded block.
