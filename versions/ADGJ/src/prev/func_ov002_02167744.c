#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202a1bc();
extern void func_0202f180();
extern void func_0202fe14();
// clang-format off
asm void func_ov002_02167744(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x0
    strh r2, [r1, #0x50]
    bl func_0202a1bc
    add r1, r4, #0x100
    strh r0, [r1, #0x52]
    mov r0, r4
    add r2, r4, #0xb0
    mov r1, #0x4
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202f180
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
