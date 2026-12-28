/* compiler: 1.2/base */
/* func_02081064 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
u32 func_02081184(void) {
    u32 r;
    asm { mrs r, cpsr }
    return r & 0x1f;
}
