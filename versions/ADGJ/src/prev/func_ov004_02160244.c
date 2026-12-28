#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202eec4();
extern void func_0202fe14();
// clang-format off
asm void func_ov004_02160244(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x2d
    strh r2, [r1, #0x50]
    mov r2, #0x10
    strh r2, [r1, #0x54]
    add r2, r4, #0xac
    mov r3, #0x9
    swpb r1, r3, [r2]
    add r2, r4, #0xb1
    swpb r1, r3, [r2]
    add r2, r4, #0xb0
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
