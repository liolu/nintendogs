/* compiler: 1.2/base */
/* func_0208107c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0208119c(u32 x) {
    asm {
        loop:
        subs x, x, #4
        bhs loop
    }
    return x;
}
