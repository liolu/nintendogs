#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f180();
extern void func_0202fe14();
// clang-format off
asm void func_ov002_02167788(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r0, r4, #0x100
    ldrsh r1, [r0, #0x50]
    add r0, r4, #0x100
    add r2, r4, #0xb0
    cmp r1, #0x99
    moveq r1, #0x91
    strh r1, [r0, #0x50]
    add r1, r4, #0xac
    mov r0, #0x9
    swpb r0, r0, [r1]
    mov r1, #0x4
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_0202fe14
    mov r0, r4
    bl func_0202f180
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
