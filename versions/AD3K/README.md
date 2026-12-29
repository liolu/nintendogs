# Nintendogs (AD3K) decompilation (KOR)

Nintendo DS, game code `AD3K`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███████████████████░` **96.73%** of the code matched · data 99.76% · 8629/8711 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6926 | 6986/6989 | 75.08% |
| Game code: `src/open/` | 1396 | 1396/1396 | 19.06% |
| Reused from other decompilations, not merged into files yet | 247 | 247/247 | 2.60% |
| Game code: `src/data/` | 5034 | 0/0 | 0.00% |

*Updated 2026-12-29 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py kor
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
