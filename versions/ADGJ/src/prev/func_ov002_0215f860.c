#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202eec4();
extern void func_0202fe14();
// clang-format off
asm void func_ov002_0215f860(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x1e5
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
