#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202cee8();
extern void func_0202cf88();
extern void func_0202eec4();
extern void func_0202fe14();
extern void func_02037070();
// clang-format off
asm void func_ov002_0216726c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x2a
    strh r2, [r1, #0x50]
    mov r2, #0x30
    strh r2, [r1, #0x52]
    add r2, r4, #0xac
    mov r3, #0x9
    swpb r1, r3, [r2]
    add r2, r4, #0xb1
    swpb r1, r3, [r2]
    add r2, r4, #0xb0
    mov r1, #0x3
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x1
    bl func_0202cf88
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x1
    bl func_0202cee8
    mov r0, r4
    mov r1, #0x3
    bl func_02037070
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
