#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020317a4();
extern void func_02031808();
extern void func_02032b7c();
extern void func_0203921c();
extern void func_0203dc64();
extern void func_0203e8b8();
extern void func_0203f78c();
extern void func_02041cd0();
extern void func_02047c30();
extern void func_02071654();
// clang-format off
asm void func_ov002_0219259c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    bl func_0203e8b8
    movs r4, r0
    beq L_0219385c_jp
    ldrsh r1, [r4, #0x90]
    cmp r1, #0x0
    beq L_02193788_jp
    cmp r1, #0x2
    bne L_02193790_jp
L_02193788_jp:
    mov r0, #0x1
    b L_021937b0_jp
L_02193790_jp:
    ldrsh r1, [r4, #0x94]
    cmp r1, #0x35
    bne L_021937ac_jp
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_021937b0_jp
L_021937ac_jp:
    mov r0, #0x0
L_021937b0_jp:
    cmp r0, #0x0
    bne L_0219385c_jp
    ldrsh r1, [r4, #0x88]
    mov r0, r5
    add r1, r1, #0x3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r5
    mov r1, r4
    mov r2, #0x1
    bl func_0203dc64
    cmp r0, #0x0
    beq L_0219381c_jp
    ldrb r0, [r5, #0xc9]
    ands r1, r0, #0x10
    bicne r0, r0, #0x10
    addne r1, r5, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_0219381c_jp
    mov r0, r5
    mov r1, #0x4
    mov r2, #0x32
    bl func_020317a4
L_0219381c_jp:
    mov r0, r5
    mov r1, #0x4
    bl func_02031808
    mov r1, r0
    mov r0, r5
    bl func_02041cd0
    mov r2, r0
    ldr r1, =0x3ba
    mov r0, r5
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    mov r0, #0x0
    str r0, [r5, #0x4ac]
    b L_02193864_jp
L_0219385c_jp:
    mov r0, r5
    bl func_0203921c
L_02193864_jp:
    mov r0, r5
    bl func_02032b7c
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
