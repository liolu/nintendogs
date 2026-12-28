# Third-party code

Part of the C in `versions/*/src/` was adapted from other public decompilations: symbols renamed to this build, macros
written out, then compiled and compared with the ROM. Each of these files names the repository it comes from in the
comment at its top.

**The [LICENSE](LICENSE) (CC0) of this repository covers only its own contributions. It does not apply to the files
listed here.** They stay under the terms of their authors. Where the table says "none stated", the authors gave no
license: no right to reuse those files is granted here, ask them. If you are one of the authors and want a file
changed or removed, open an issue.

| Source | License | Files |
|---|---|---|
| [chasmlol/nintendogs-decomp](https://github.com/chasmlol/nintendogs-decomp) | none stated | A36E 320, AD2E 311, AD2J-rev1 338, AD3J-rev1 750, ADGE 2174, ADGJ-rev1 50, ADGK 286, ADGP 311 |
| [GoldieLeGenie/DQIV-DECOMP](https://github.com/GoldieLeGenie/DQIV-DECOMP) | none stated | A36E 32, AD2E 34, AD2J-rev1 15, AD3J-rev1 53, ADGE 197, ADGJ-rev1 10, ADGK 29, ADGP 32 |
| [RonyxDumb/mkds](https://github.com/RonyxDumb/mkds) | none stated | A36E 22, AD2E 23, AD2J-rev1 14, AD3J-rev1 21, ADGE 64, ADGJ-rev1 8, ADGK 22, ADGP 22 |
| [sturmds/advance-wars-dual-strike-decomp](https://github.com/sturmds/advance-wars-dual-strike-decomp) | CC0-1.0 | A36E 14, AD2E 14, AD2J-rev1 2, AD3J-rev1 15, ADGE 96, ADGJ-rev1 1, ADGK 1, ADGP 13 |
| [tangosdev/sm64ds-decomp](https://github.com/tangosdev/sm64ds-decomp) | MIT | AD3J-rev1 26, ADGE 33 |
| [ntrtwl/NitroSDK](https://github.com/ntrtwl/NitroSDK) | none stated | A36E 6, AD2E 6, AD2J-rev1 4, AD3J-rev1 3, ADGE 14, ADGJ-rev1 3, ADGK 6, ADGP 6 |
| [ai-tdd-labs/mkds-decomp](https://github.com/ai-tdd-labs/mkds-decomp) | MIT for its tools and docs only; none stated for the code | A36E 3, AD2E 3, AD2J-rev1 3, ADGJ-rev1 1, ADGK 2, ADGP 3 |
| [Yokimitsuro/khdays-decomp](https://github.com/Yokimitsuro/khdays-decomp) | CC0-1.0 | A36E 1, AD2E 1, AD2J-rev1 1, AD3J-rev1 1, ADGE 3, ADGJ-rev1 1, ADGK 1, ADGP 1 |
| [banatic/acww-decomp](https://github.com/banatic/acww-decomp) | CC0-1.0 | AD3J-rev1 2, ADGE 8 |
| [aricloverEXTRA/PartnersInTimeDECOMP](https://github.com/aricloverEXTRA/PartnersInTimeDECOMP) | none stated | AD3J-rev1 4 |
| [7ucina/acww-decomp](https://github.com/7ucina/acww-decomp) | MIT | AD3J-rev1 4 |
| [ntrtwl/NitroSystem](https://github.com/ntrtwl/NitroSystem) | none stated | ADGE 4 |
| [Project-Holon/aletheia](https://github.com/Project-Holon/aletheia) | MIT | AD2E 1, AD2J-rev1 1, ADGP 1 |
| [RushRE/SonicRushAdventure-Decomp](https://github.com/RushRE/SonicRushAdventure-Decomp) | none stated | AD3J-rev1 3 |
| [pret/pokeplatinum](https://github.com/pret/pokeplatinum) | none stated | ADGE 1 |
| [ntrtwl/NitroDWC](https://github.com/ntrtwl/NitroDWC) | none stated | ADGE 1 |
| [Sojews/fossil-fighters-decomp](https://github.com/Sojews/fossil-fighters-decomp) | CC0-1.0 | ADGE 1 |

To list the files of one source:

```bash
grep -rl "github.com/chasmlol/nintendogs-decomp" versions/*/src
```

## MIT license texts

### tangosdev/sm64ds-decomp

```text
MIT License

Copyright (c) 2026 Tango

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

### 7ucina/acww-decomp

```text
MIT License

Copyright (c) 2025-2026 Lucina and the acww-decomp contributors

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

---

This license covers the work of this project's contributors: the reconstructed source code, the tools and the
documentation. It grants no rights to Animal Crossing: Wild World itself, its assets, or the ROM, which belong to
Nintendo. The repository does not include the ROM; building it requires your own legally obtained copy of the game.
```

### Project-Holon/aletheia

```text
MIT License

Copyright (c) 2026 the aletheia contributors

This license applies to the original tooling and documentation in this
repository: everything under tools/, layout/, docs/, and the build scripts.
It does not apply to the reverse-engineered game source under src/, which is
distributed without a license grant; see LEGAL.md.

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```
