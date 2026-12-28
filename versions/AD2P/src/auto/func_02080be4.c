/* compiler: 1.2/base */
/* func_02080ac4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_02080be4(void) {
    u32 m;
    u32 r;
    asm {
        mrc p15, 0, r, c9, c1, 0
        ldr m, =0xfffff000
    }
    return r & m;
}
