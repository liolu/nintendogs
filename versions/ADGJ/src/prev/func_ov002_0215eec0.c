#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f4d0();
extern void func_020303cc();
extern void func_ov002_0215efe0();
// clang-format off
asm void func_ov002_0215eec0(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x13
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    add r2, r4, #0xb1
    mov r1, #0x9
    swpb r1, r1, [r2]
    bl func_020303cc
    mov r0, r4
    bl func_0202f4d0
    mov r0, r4
    bl func_ov002_0215efe0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
