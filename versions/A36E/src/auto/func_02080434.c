/* compiler: 1.2/base */
/* func_02080af4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
u32 func_02080434(void) {
    u32 t;
    u32 r;
    asm { mrs r, cpsr; bic t, r, #0x80; msr cpsr_c, t }
    return r & 0x80;
}
