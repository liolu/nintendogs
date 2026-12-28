#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f4d0();
extern void func_020304cc();
// clang-format off
asm void func_ov005_021601ac(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x0
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x2
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202f4d0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
