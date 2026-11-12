#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200da60();
extern void func_02026578();
extern void func_02026bac();
extern void func_02028124();
extern void func_02035164();
extern void func_0203567c();
extern void func_02037450();
extern void func_0203942c();
extern void func_0203e8cc();
// clang-format off
asm void func_0200d560(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r4, r0
    bl func_0203942c
    mov r0, r4
    mov r1, #0x300
    bl func_02037450
    mov r5, r0
    mov r0, r4
    bl func_02028124
    mov r1, #0x9
    mul r1, r0, r1
    cmp r5, r1
    bge L_0200d5b0
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x90
    bl func_0203e8cc
    mov r0, r4
    bl func_02026578
    add r1, r4, #0x93
    mov r0, #0x2
    swpb r0, r0, [r1]
    b L_0200d600
L_0200d5b0:
    ldr r2, =0x111
    mov r0, r4
    mov r1, #0x0
    bl func_0203e8cc
    mov r0, r4
    bl func_02035164
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_0203e8cc
    mov r0, r4
    bl func_02026bac
    add r2, r4, #0x93
    mov r1, #0x0
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_0203567c
    cmp r0, #0x0
    movne r0, #0x1
    strne r0, [r4, #0x464]
L_0200d600:
    ldr r2, [r4, #0x464]
    mov r0, r4
    mov r1, #0x0
    bl func_0200da60
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
