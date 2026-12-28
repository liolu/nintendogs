#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202cf88();
extern void func_0202ee68();
extern void func_020304cc();
extern void func_0203d6f4();
// clang-format off
asm void func_ov002_0215fdb0(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x144
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202ee68
    mov r0, r4
    bl func_0203d6f4
    mov r0, r4
    mov r1, #0x25
    mov r2, #0x1
    bl func_0202cf88
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
