#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202ee68();
extern void func_0202fd98();
extern char data_0214a674[];
// clang-format off
asm void func_ov002_02160f08(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x11f
    add r0, r4, #0x100
    ldr r1, =data_0214a674
    strh r2, [r0, #0x50]
    ldr r2, [r1, #0x0]
    ldr r0, =0x10dcd
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1e
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02162120_jp
    cmp r0, #0x1
    beq L_02162128_jp
    cmp r0, #0x2
    beq L_02162130_jp
    b L_02162138_jp
L_02162120_jp:
    mov r1, #0x3a
    b L_0216213c_jp
L_02162128_jp:
    mov r1, #0x3b
    b L_0216213c_jp
L_02162130_jp:
    mov r1, #0x3c
    b L_0216213c_jp
L_02162138_jp:
    mov r1, #0x0
L_0216213c_jp:
    add r0, r4, #0x100
    strh r1, [r0, #0x52]
    add r1, r4, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    mov r0, r4
    add r2, r4, #0xb0
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0202fd98
    mov r0, r4
    bl func_0202ee68
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
