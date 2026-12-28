/* compiler: 1.2/base */
/* func_02080b6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_020813b0(void) {
    u32 z = 0;
    asm { mcr p15, 0, z, c7, c0, 4 }
    return z;
}
