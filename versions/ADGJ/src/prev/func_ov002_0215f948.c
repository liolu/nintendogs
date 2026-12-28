#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202ee68();
extern void func_020304cc();
extern void func_0203d6f4();
// clang-format off
asm void func_ov002_0215f948(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x0
    strh r2, [r1, #0x50]
    mov r2, #0x31
    strh r2, [r1, #0x52]
    mov r2, #0x12
    strh r2, [r1, #0x54]
    add r2, r4, #0xac
    mov r1, #0x7
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202ee68
    mov r0, r4
    bl func_0203d6f4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
