# Nintendogs (A36E) decompilation (USA)

Nintendo DS, game code `A36E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███████████████████░` **93.26%** of the code matched · data 100.00% · 8511/8675 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6819 | 6787/6882 | 70.83% |
| Game code: `src/open/` | 1410 | 1358/1410 | 18.56% |
| Reused from other decompilations, not merged into files yet | 273 | 273/273 | 2.93% |
| Game code: `src/prev/` | 93 | 92/93 | 0.94% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 4841 | 0/0 | 0.00% |

*Updated 2026-12-29 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py usa
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
