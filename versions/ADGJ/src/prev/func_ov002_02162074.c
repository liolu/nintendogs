#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8958();
extern void func_0202ee68();
extern void func_020302b4();
extern void func_02031f28();
extern void func_0203d650();
extern void func_020416fc();
extern void func_02098c44();
extern char data_021554ac[];
// clang-format off
asm void func_ov002_02162074(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    bl func_020416fc
    add r1, r5, #0x100
    strh r0, [r1, #0x50]
    add r1, r5, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r2, r5, #0xb1
    mov r1, #0x1
    mov r0, r5
    swpb r1, r1, [r2]
    bl func_020302b4
    mov r0, r5
    bl func_0202ee68
    mov r0, r5
    add r1, r5, #0x26c
    mov r2, #0x0
    bl func_02031f28
    ldr r1, [r5, #0x274]
    ldr r0, [r5, #0x26c]
    smull r3, r2, r1, r1
    smull r4, ip, r0, r0
    ldr r1, =data_021554ac
    mov r0, #0x800
    ldr r1, [r1, #0x0]
    adds lr, r4, r0
    ldr r4, [r1, #0xc]
    adc ip, ip, #0x0
    adds r1, r3, r0
    mov r3, lr, lsr #0xc
    orr r3, r3, ip, lsl #0x14
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r0, r3, r1
    bl func_02098c44
    mov r1, r0
    sub r0, r4, #0x18000
    bl func_01ff8958
    ldr r2, [r5, #0x26c]
    mov r1, #0x800
    smull r3, r2, r0, r2
    adds r3, r3, r1
    adc r2, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r2, lsl #0x14
    str r3, [r5, #0x26c]
    ldr r2, [r5, #0x274]
    smull r3, r2, r0, r2
    adds r1, r3, r1
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r5, #0x274]
    mov r0, r5
    bl func_0203d650
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
