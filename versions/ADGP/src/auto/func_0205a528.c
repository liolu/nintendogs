#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020255a4();
extern void func_020264f4();
// clang-format off
asm void func_0205a528(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x1E3
    add r1, r4, #0x100
    strh r2, [r1, #0x52]
    add r2, r4, #0x97
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020264f4
    mov r0, r4
    bl func_020255a4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
