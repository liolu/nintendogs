# Nintendogs (AD3E) decompilation (USA)

Nintendo DS, game code `AD3E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 8670/8670 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6891 | 6954/6954 | 77.10% |
| Game code: `src/open/` | 1438 | 1438/1438 | 19.93% |
| Reused from other decompilations, not merged into files yet | 277 | 277/277 | 2.97% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 5009 | 0/0 | 0.00% |

*Updated 2026-12-31 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py usa
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
