/* compiler: 1.2/base */
/* func_02080b60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
u32 func_02081264(void) {
    u32 r;
    asm { mrs r, cpsr }
    return r & 0x1f;
}
