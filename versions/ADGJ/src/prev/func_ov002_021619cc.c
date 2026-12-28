#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202a100();
extern void func_0202ee68();
extern void func_020304cc();
// clang-format off
asm void func_ov002_021619cc(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x4e
    strh r2, [r1, #0x50]
    mov r2, #0x18
    strh r2, [r1, #0x52]
    add r2, r4, #0xac
    mov r1, #0xa
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202ee68
    mov r0, r4
    bl func_0202a100
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
