#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020167f8();
extern void func_02030580();
extern void func_02031808();
extern void func_02031a64();
extern void func_02032064();
extern void func_020392d8();
extern void func_0203edcc();
extern void func_0203ef40();
extern void func_0203f088();
extern void func_0203f798();
extern void func_0203f96c();
extern void func_0203fa68();
extern void func_0203ff28();
extern void func_02040934();
extern void func_020413ec();
extern void func_02042854();
extern void func_02047c30();
extern void func_02071654();
extern void func_ov002_02192038();
extern void func_ov002_021935e0();
extern void func_ov002_021938f0();
extern void func_ov002_02194d80();
extern char data_021554b0[];
extern char data_ov002_02195138[];
extern char data_ov002_02195140[];
// clang-format off
asm void func_ov002_02191ccc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    ldr r1, =data_021554b0
    mov r8, r0
    ldr r0, [r1, #0x0]
    mov r6, #0x0
    ldrh r0, [r0, #0x0]
    cmp r0, #0xa
    moveq r0, #0x1
    beq L_02192ec0_jp
    cmp r0, #0x1
    moveq r0, #0x1
    movne r0, r6
L_02192ec0_jp:
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    mov r1, r0, lsl #0x10
    mov r0, r8
    mov r4, r1, lsr #0x10
    bl func_0203f088
    mov r0, r8
    bl func_0203ef40
    mov r0, r8
    bl func_0203f96c
    movs r7, r0
    beq L_02192fb4_jp
    mov r0, r8
    mov r1, r7
    bl func_ov002_02192038
    add r0, r7, #0xbc
    ldr r6, [r7, #0xf8]
    add r3, r8, #0x26c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sp, #0x4
    str r1, [sp, #0x0]
    mov r0, r8
    mov r1, r7
    mov r2, r3
    bl func_0203ff28
    mov r5, r0
    mov r0, r8
    bl func_02042854
    ldr r1, =0x312
    mov r0, r8
    bl func_02040934
    ldrsh r0, [sp, #0x4]
    cmp r0, #0x2
    addeq r1, r8, #0xb0
    moveq r0, #0x1
    swpeqb r0, r0, [r1]
    addne r1, r8, #0xb0
    movne r0, #0x0
    swpneb r0, r0, [r1]
    ldrh r0, [r7, #0xa4]
    cmp r0, #0xfa
    bhi L_02192f90_jp
    mov r0, r8
    mov r1, #0x1
    bl func_02031808
    ldr r1, =0x19a
    mul r1, r0, r1
    add r0, r1, #0x384000
    cmp r5, r0
    bge L_02192fac_jp
L_02192f90_jp:
    mov r0, r8
    mov r1, #0x1
    bl func_02031808
    mov r1, r0
    mov r0, r8
    bl func_020413ec
    b L_02192fb4_jp
L_02192fac_jp:
    mov r0, #0x11
    strh r0, [r8, #0xfc]
L_02192fb4_jp:
    mov r0, r8
    mov r1, #0x0
    mov r2, #0x1
    bl func_02032064
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    mov r0, r8
    mov r1, r7
    bl func_0203edcc
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldr r1, [r8, #0x4ac]
    ldr r0, =data_021554b0
    add r1, r1, #0x1
    str r1, [r8, #0x4ac]
    ldr r1, [r0, #0x0]
    ldr r0, =0x8003
    ldrh r1, [r1, #0x0]
    cmp r1, r0
    moveq r0, #0x0
    beq L_021930c0_jp
    ldrsh r0, [r8, #0xfa]
    cmp r0, #0x23
    moveq r0, #0x0
    beq L_021930c0_jp
    cmp r7, #0x0
    beq L_02193078_jp
    ldrsh r0, [r7, #0x90]
    cmp r0, #0x0
    beq L_02193044_jp
    cmp r0, #0x2
    bne L_0219304c_jp
L_02193044_jp:
    mov r0, #0x1
    b L_02193070_jp
L_0219304c_jp:
    ldrsh r0, [r7, #0x94]
    cmp r0, #0x35
    bne L_0219306c_jp
    mov r0, r7
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_02193070_jp
L_0219306c_jp:
    mov r0, #0x0
L_02193070_jp:
    cmp r0, #0x0
    beq L_02193094_jp
L_02193078_jp:
    mov r0, r8
    mov r1, #0x5d
    bl func_02047c30
    mov r0, r8
    bl func_0203f798
    mov r0, #0x1
    b L_021930c0_jp
L_02193094_jp:
    mov r0, r8
    mov r1, r7
    bl func_02030580
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_021930c0_jp
    mov r0, r8
    bl func_020392d8
    mov r0, r8
    bl func_0203f798
    mov r0, #0x1
L_021930c0_jp:
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    cmp r7, #0x0
    beq L_02193100_jp
    mov r0, r8
    mov r1, r7
    bl func_0203fa68
    cmp r0, #0x0
    bne L_02193100_jp
    mov r0, r8
    bl func_ov002_02194d80
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02193100_jp:
    mov r0, r8
    bl func_020167f8
    cmp r0, #0x0
    beq L_02193128_jp
    ldr r1, =0x3c6
    mov r0, r8
    bl func_02047c30
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02193128_jp:
    mov r0, r8
    bl func_02031a64
    ldr r2, =data_ov002_02195140
    mov r1, #0x800
    ldr r2, [r2, r4, lsl #0x2]
    add r2, r6, r2
    smull r3, r0, r2, r0
    adds r1, r3, r1
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r5, r1
    bge L_02193180_jp
    mov r0, r8
    mov r1, r5
    mov r2, r6
    mov r3, r7
    bl func_ov002_021935e0
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
L_02193180_jp:
    mov r0, r8
    bl func_02031a64
    ldr r2, =data_ov002_02195138
    mov r1, #0x800
    ldr r2, [r2, r4, lsl #0x2]
    add r2, r6, r2
    smull r3, r0, r2, r0
    adds r1, r3, r1
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r5, r1
    addge sp, sp, #0x8
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    mov r0, r8
    mov r1, r5
    mov r2, r6
    mov r3, r7
    bl func_ov002_021938f0
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
