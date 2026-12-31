# Nintendogs (AD3J) decompilation (JP)

Nintendo DS, game code `AD3J`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 8592/8592 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6091 | 6156/6156 | 74.68% |
| Game code: `src/open/` | 1255 | 1255/1255 | 17.06% |
| Game code: `src/prev/` | 938 | 938/938 | 5.72% |
| Reused from other decompilations, not merged into files yet | 242 | 242/242 | 2.53% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 4639 | 0/0 | 0.00% |

*Updated 2026-12-31 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py jp
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
