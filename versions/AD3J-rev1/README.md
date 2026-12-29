# Nintendogs decompilation (JP)

Nintendo DS, game code `AD3J`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████░░░░` **81.40%** of the code matched · data 99.90% · 8176/8677 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 5739 | 5642/5802 | 55.30% |
| Game code: `src/open/` | 1356 | 1316/1356 | 17.86% |
| Game code: `src/prev/` | 975 | 975/975 | 5.72% |
| Reused from other decompilations, not merged into files yet | 250 | 242/250 | 2.51% |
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
