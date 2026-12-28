#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202cf88();
extern void func_0202f3a4();
extern void func_02030544();
// clang-format off
asm void func_02028c94(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x11c
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x4
    swpb r1, r1, [r2]
    bl func_02030544
    mov r0, r4
    bl func_0202f3a4
    mov r0, r4
    mov r1, #0x35
    mov r2, #0x1
    bl func_0202cf88
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
