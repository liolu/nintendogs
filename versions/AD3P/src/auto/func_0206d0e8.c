/* compiler: 1.2/base */
/* func_0206c8f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0206d0e8(u32 *param_1, u32 *param_2) {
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
        ldmia r0, {r0, r2, r3, r12}
        stmia r1!, {r0, r2, r3, r12}
    }
    // clang-format on
}
