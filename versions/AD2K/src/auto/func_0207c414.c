/* compiler: 1.2/base */
/* func_0207c2f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0207c414(void) {
    u32 nw;
    u32 old;
    asm {
        mrs old, cpsr
        orr nw, old, #128
        msr CPSR_c, nw
    }
    return old & 128;
}
