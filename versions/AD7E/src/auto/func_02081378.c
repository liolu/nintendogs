/* compiler: 1.2/base */
/* func_02081258 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_02081378(void) {
    u32 t;
    u32 r;
    asm {
        mrs r, cpsr
        orr t, r, #192
        msr cpsr_c, t
    }
    return r & 192;
}
