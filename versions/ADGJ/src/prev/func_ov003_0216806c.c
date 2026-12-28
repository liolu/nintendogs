#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f4d0();
extern void func_0202fef8();
extern void func_ov003_02166f3c();
// clang-format off
asm void func_ov003_0216806c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x10
    strh r2, [r1, #0x50]
    mov r2, #0x12
    strh r2, [r1, #0x54]
    add r2, r4, #0xb0
    mov r1, #0x2
    swpb r1, r1, [r2]
    bl func_0202fef8
    mov r0, r4
    bl func_0202f4d0
    mov r0, r4
    bl func_ov003_02166f3c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
