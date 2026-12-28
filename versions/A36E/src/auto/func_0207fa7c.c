/* compiler: 1.2/base */
/* func_0208013c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0207fa7c(void) {
    u32 z = 0;
    asm { mcr p15, 0, z, c7, c5, 0 }
    return z;
}
