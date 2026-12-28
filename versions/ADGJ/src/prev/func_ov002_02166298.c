#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202a1bc();
extern void func_0202cf88();
extern void func_0202eec4();
extern void func_0202fe14();
extern void func_02037070();
// clang-format off
asm void func_ov002_02166298(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x27
    strh r2, [r1, #0x50]
    bl func_0202a1bc
    add r1, r4, #0x100
    strh r0, [r1, #0x52]
    mov r0, r4
    add r2, r4, #0xb0
    mov r1, #0x4
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x2
    bl func_0202cf88
    mov r0, r4
    mov r1, #0x3
    bl func_02037070
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
