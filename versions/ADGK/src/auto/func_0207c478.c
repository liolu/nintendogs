/* compiler: 1.2/base */
/* func_0207c358 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0207c478(void) {
    u32 z = 0;
    asm { mcr p15, 0, z, c7, c0, 4 }
    return z;
}
