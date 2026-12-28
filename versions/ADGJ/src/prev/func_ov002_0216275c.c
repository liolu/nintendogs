#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202eec4();
extern void func_020304cc();
// clang-format off
asm void func_ov002_0216275c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x10a
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x4
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202eec4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
