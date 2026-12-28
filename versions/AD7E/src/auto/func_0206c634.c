/* compiler: 1.2/base */
/* func_0206c22c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0206c634(u32 *src, u32 *dst) {
    // clang-format off
    asm {
        ldmia r0!, {r2, r3, r12}
        stmia r1, {r2, r3, r12}
        ldmia r0!, {r2, r3, r12}
        stmia r1, {r2, r3, r12}
        ldmia r0!, {r2, r3, r12}
        stmia r1, {r2, r3, r12}
        ldmia r0!, {r2, r3, r12}
        stmia r1, {r2, r3, r12}
    }
    // clang-format on
}
