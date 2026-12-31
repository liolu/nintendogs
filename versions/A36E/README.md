# Nintendogs (A36E) decompilation (USA)

Nintendo DS, game code `A36E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 8674/8674 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6834 | 6897/6897 | 76.64% |
| Game code: `src/open/` | 1410 | 1410/1410 | 19.49% |
| Reused from other decompilations, not merged into files yet | 273 | 273/273 | 2.93% |
| Game code: `src/prev/` | 93 | 93/93 | 0.94% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 4841 | 0/0 | 0.00% |

*Updated 2026-12-31 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py usa
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
