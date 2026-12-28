/* compiler: 1.2/base */
/* func_0207c34c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
u32 func_0207c46c(void) {
    u32 r;
    asm { mrs r, cpsr }
    return r & 0x1f;
}
