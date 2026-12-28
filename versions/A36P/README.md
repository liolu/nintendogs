# Nintendogs (A36P) decompilation (EU)

Nintendo DS, game code `A36P`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████████` **99.90%** of the code matched · data 100.00% · 8701/8707 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6932 | 6994/6995 | 77.11% |
| Game code: `src/open/` | 1434 | 1432/1434 | 19.86% |
| Reused from other decompilations, not merged into files yet | 274 | 274/274 | 2.92% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 5065 | 0/0 | 0.00% |

*Updated 2026-12-28 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py eu
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
