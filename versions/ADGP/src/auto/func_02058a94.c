#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02025bb0();
extern void func_02026bac();
extern void func_0202c0ec();
// clang-format off
asm void func_02058a94(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x10d
    add r1, r4, #0x100
    strh r2, [r1, #0x52]
    add r2, r4, #0x97
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_02026bac
    mov r0, r4
    bl func_02025bb0
    mov r0, r4
    bl func_0202c0ec
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
