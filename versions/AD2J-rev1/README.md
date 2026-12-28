# Nintendogs decompilation (JP)

Nintendo DS, game code `AD2J`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`█████████████████░░░` **84.95%** of the code matched · data 99.90% · 8319/8677 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 4964 | 4811/5027 | 45.93% |
| Game code: `src/prev/` | 1984 | 1975/1984 | 19.13% |
| Game code: `src/open/` | 1356 | 1284/1356 | 17.34% |
| Reused from other decompilations, not merged into files yet | 256 | 248/256 | 2.55% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 4659 | 0/0 | 0.00% |

*Updated 2026-12-29 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py jp
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
