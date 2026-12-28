/* compiler: 1.2/base */
/* func_0206cc90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u64 func_0206d098(u32 *src, u32 *dst) {
    // clang-format off
    asm {
        ldmia r0!, {r2, r3, r12}
        stmia r1!, {r2, r3, r12}
        ldmia r0!, {r2, r3, r12}
        stmia r1!, {r2, r3, r12}
        ldmia r0!, {r2, r3, r12}
        stmia r1!, {r2, r3, r12}
        ldmia r0!, {r2, r3, r12}
        stmia r1!, {r2, r3, r12}
    }
    // clang-format on
}
