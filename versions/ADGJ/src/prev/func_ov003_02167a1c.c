#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202ee0c();
extern void func_020304a8();
// clang-format off
asm void func_ov003_02167a1c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x20a
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    add r2, r4, #0xb1
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020304a8
    mov r0, r4
    bl func_0202ee0c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
