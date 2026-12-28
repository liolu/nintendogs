#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202cec4();
extern void func_0202ee68();
extern void func_02030544();
extern void func_02036f68();
extern void func_020bf9a4();
extern void func_0200c1f4();
extern char data_02135ff8[];
extern char data_02136064[];
extern char data_02137930[];
extern char data_02156a44[];
// clang-format off
asm void func_ov002_0215e6f8(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x4c
    strh r2, [r1, #0x50]
    mov r2, #0x7
    strh r2, [r1, #0x52]
    add r2, r4, #0xb0
    mov r1, #0x4
    swpb r1, r1, [r2]
    bl func_02030544
    mov r0, r4
    bl func_0202ee68
    ldr r1, =data_02137930
    mov r0, r4
    ldr r1, [r1, #0x10]
    bl func_02036f68
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02136064
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0xf
    bl func_020bf9a4
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135ff8
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x10
    bl func_020bf9a4
    mov r0, #0x1e
    mov r1, #0x7f
    bl func_0200c1f4
    mov r0, r4
    bl func_0202cec4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
