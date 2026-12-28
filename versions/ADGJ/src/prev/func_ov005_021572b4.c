#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02014b4c();
extern void func_02014d9c();
extern void func_02015d64();
extern void func_02030018();
extern void func_02030544();
extern void func_02031728();
extern void func_0203178c();
extern void func_02031a64();
extern void func_02032b7c();
extern void func_0203f948();
extern void func_020403d8();
extern void func_02040934();
extern void func_02041560();
extern void func_02041c5c();
extern void func_02047bf8();
extern void func_0209924c();
extern void func_020cdbf8();
extern void func_020e9948();
extern void func_ov005_0215b234();
extern void func_ov005_0215bda0();
extern char data_02126ac8[];
extern char data_0214a66c[];
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021554c8[];
// clang-format off
asm void func_ov005_021572b4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x64
    mov r1, #0x0
    str r1, [sp, #0xc]
    ldr r2, [sp, #0xc]
    mov r9, r0
    mov r1, #0x3
    str r2, [sp, #0x10]
    bl func_0203178c
    mov r6, r0
    mov r0, r9
    bl func_0203f948
    movs r8, r0
    beq L_0214daf0
    ldr r1, [r8, #0x2c]
    ldr r0, [r8, #0x30]
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02015d64
    str r0, [sp, #0x14]
    cmp r0, #0x0
    beq L_0214daf0
    ldr r1, =data_0214a66c
    ldr r2, [r0, #0x20]
    ldr r1, [r1, #0x0]
    mov r0, #0x24
    smulbb r0, r2, r0
    ldr r1, [r1, #0x18]
    adds r7, r1, r0
    movne r0, #0x1
    bne L_0214daf4
L_0214daf0:
    mov r0, #0x0
L_0214daf4:
    cmp r0, #0x0
    beq L_0214e418
    cmp r6, #0x3e8
    movlt r0, #0x1
    strlt r0, [r9, #0x490]
    ldr r0, [r9, #0x490]
    cmp r0, #0x0
    beq L_0214db28
    cmp r0, #0x1
    beq L_0214ded8
    cmp r0, #0x2
    beq L_0214e068
    b L_0214e1a0
L_0214db28:
    ldr ip, [r9, #0x488]
    ldrsh r2, [r7, #0x2]
    mov r0, ip, lsl #0x10
    movs r3, r0, asr #0x10
    movmi r3, #0x0
    cmp r3, r2
    subge r0, r2, #0x1
    movge r0, r0, lsl #0x10
    ldr r1, [r8, #0x34]
    movge r3, r0, asr #0x10
    cmp r1, #0x0
    bne L_0214db7c
    ldr r0, =data_0214a66c
    ldrsh r10, [r7, #0x0]
    ldr r11, [r0, #0x0]
    mov r0, #0x44
    add r3, r10, r3
    ldr r10, [r11, #0x1c]
    smlabb r0, r3, r0, r10
    str r0, [sp, #0x18]
    b L_0214dbac
L_0214db7c:
    cmp r1, #0x1
    bne L_0214dbac
    ldr r0, =data_0214a66c
    ldrsh r11, [r7, #0x0]
    ldr r0, [r0, #0x0]
    mov r10, #0x44
    add r11, r11, r2
    sub r11, r11, #0x1
    ldr r0, [r0, #0x1c]
    sub r3, r11, r3
    smlabb r0, r3, r10, r0
    str r0, [sp, #0x18]
L_0214dbac:
    add r0, ip, #0x1
    mov r0, r0, lsl #0x10
    movs r3, r0, asr #0x10
    movmi r3, #0x0
    cmp r3, r2
    subge r0, r2, #0x1
    movge r0, r0, lsl #0x10
    movge r3, r0, asr #0x10
    cmp r1, #0x0
    bne L_0214dbf4
    ldr r0, =data_0214a66c
    ldrsh r5, [r7, #0x0]
    ldr r10, [r0, #0x0]
    mov r0, #0x44
    add r3, r5, r3
    ldr r5, [r10, #0x1c]
    smlabb r5, r3, r0, r5
    b L_0214dc20
L_0214dbf4:
    cmp r1, #0x1
    bne L_0214dc20
    ldrsh r10, [r7, #0x0]
    ldr r0, =data_0214a66c
    mov r5, #0x44
    ldr r0, [r0, #0x0]
    add r10, r10, r2
    ldr r0, [r0, #0x1c]
    sub r10, r10, #0x1
    sub r3, r10, r3
    smlabb r5, r3, r5, r0
L_0214dc20:
    sub r3, r2, #0x1
    mov r0, r3, lsl #0x10
    movs r0, r0, asr #0x10
    movmi r0, #0x0
    cmp r0, r2
    movge r0, r3, lsl #0x10
    movge r0, r0, asr #0x10
    cmp r1, #0x0
    bne L_0214dc68
    ldr r1, =data_0214a66c
    ldrsh r2, [r7, #0x0]
    ldr r3, [r1, #0x0]
    mov r1, #0x44
    add r0, r2, r0
    ldr r2, [r3, #0x1c]
    smlabb r0, r0, r1, r2
    str r0, [sp, #0x1c]
    b L_0214dc98
L_0214dc68:
    cmp r1, #0x1
    bne L_0214dc98
    ldrsh r10, [r7, #0x0]
    ldr r3, =data_0214a66c
    mov r1, #0x44
    add r2, r10, r2
    sub r2, r2, #0x1
    ldr r3, [r3, #0x0]
    sub r0, r2, r0
    ldr r2, [r3, #0x1c]
    smlabb r0, r0, r1, r2
    str r0, [sp, #0x1c]
L_0214dc98:
    ldr r0, [sp, #0x1c]
    add r3, r9, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x18]
    add r3, r9, #0x26c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r3, r9, #0x278
    ldmia r5, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r9
    bl func_02031a64
    mov r5, r0
    mov r0, r9
    mov r1, #0x3
    bl func_0203178c
    mov r1, r0
    mov r0, r9
    bl func_02041c5c
    mov r2, r0
    mov r0, r9
    mov r1, #0x100
    bl func_020403d8
    mov r1, r5, asr #0x1f
    mov r2, r1, lsl #0xc
    mov r3, r5, lsl #0xc
    mov r1, #0x800
    orr r2, r2, r5, lsr #0x14
    adds r3, r3, r1
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r0, r2
    bge L_0214dd44
    ldr r0, [r9, #0x488]
    add r0, r0, #0x1
    str r0, [r9, #0x488]
    ldrsh r0, [r7, #0x2]
    ldr r1, [r9, #0x488]
    cmp r1, r0
    movge r0, #0x1
    strge r0, [sp, #0xc]
L_0214dd44:
    ldr r1, [r9, #0x488]
    cmp r1, #0x3
    blt L_0214e1a0
    ldrsh r0, [r7, #0x2]
    sub r0, r0, #0x3
    cmp r1, r0
    bge L_0214e1a0
    ldr r0, =data_0214a674
    ldr r3, =data_021554c8
    ldr r0, [r0, #0x0]
    add r5, sp, #0x30
    add r0, r0, #0x70
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    ldr r0, [r3, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    beq L_0214dde4
    ldr r0, [sp, #0x14]
    mov r2, #0x32000
    ldrh r1, [r0, #0x4]
    mov r0, #0xa000
    mov r1, r1, asr #0x4
    mov r3, r1, lsl #0x1
    str r0, [sp, #0x0]
    add r0, r3, #0x1
    str r2, [sp, #0x4]
    ldr r1, =data_02126ac8
    mov r2, r3, lsl #0x1
    mov r0, r0, lsl #0x1
    ldrsh r3, [r1, r0]
    ldrsh r2, [r1, r2]
    ldr r1, [sp, #0x14]
    mov r0, r5
    add r1, r1, #0x8
    bl func_02014b4c
    cmp r0, #0x0
    moveq r0, #0x1
    streq r0, [r9, #0x490]
    beq L_0214e1a0
L_0214dde4:
    ldr r5, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r5, #0x0]
    mov r3, #0x64
    ldr r2, [r0, #0x0]
    mul r10, r2, r1
    add r10, r10, #0x1
    mov r2, r10, lsl #0x10
    str r10, [r0, #0x0]
    mov r0, r2, lsr #0x10
    mul r2, r0, r3
    mov r0, r2, lsr #0x10
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    bne L_0214e1a0
    ldr r0, =0x1388
    cmp r6, r0
    bge L_0214de64
    ldr r2, [r5, #0x0]
    ldr r5, =0x2710
    ldr r3, [r2, #0x0]
    add r0, r6, #0xfa0
    mul r1, r3, r1
    add r1, r1, #0x1
    mov r3, r1, lsl #0x10
    mov r3, r3, lsr #0x10
    mul r5, r3, r5
    mov r3, r5, lsr #0x10
    mov r3, r3, lsl #0x10
    str r1, [r2, #0x0]
    cmp r0, r3, lsr #0x10
    blt L_0214deb4
L_0214de64:
    ldr r0, =0x1388
    cmp r6, r0
    blt L_0214e1a0
    ldr r0, =data_0214a674
    ldr r2, =0xafc8
    ldr r1, [r0, #0x0]
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    ldr r5, =0xc350
    mul r0, r3, r0
    add r0, r0, #0x1
    mov r3, r0, lsl #0x10
    mov r3, r3, lsr #0x10
    mul r5, r3, r5
    mov r3, r5, lsr #0x10
    add r5, r6, r2
    mov r2, r3, lsl #0x10
    str r0, [r1, #0x0]
    cmp r5, r2, lsr #0x10
    bge L_0214e1a0
L_0214deb4:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x8
    bl func_02047bf8
    mov r0, r9
    bl func_02030544
    mov r0, #0x2
    str r0, [r9, #0x490]
    b L_0214e1a0
L_0214ded8:
    ldrsh r0, [r9, #0xfc]
    cmp r0, #0x11
    bne L_0214deec
    mov r3, #0x120
    b L_0214def8
L_0214deec:
    mov r0, #0x12
    strh r0, [r9, #0xfc]
    mov r3, #0x140
L_0214def8:
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    beq L_0214df24
    ldr r0, =data_0214a674
    add r5, r9, #0x26c
    ldr r0, [r0, #0x0]
    add r0, r0, #0x70
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
L_0214df24:
    add r0, r9, #0x26c
    add r10, r9, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    add r5, r9, #0x278
    ldmia r10, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r1, r3
    mov r0, r9
    bl func_02040934
    cmp r6, #0x1f4
    bge L_0214df64
    mov r0, r9
    mov r1, #0x0
    bl func_02041560
    b L_0214df70
L_0214df64:
    mov r0, r9
    mov r1, #0x1
    bl func_02041560
L_0214df70:
    add r0, r9, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x64
    bls L_0214dfd4
    ldr r0, [sp, #0x14]
    mov r2, #0x32000
    ldrh r1, [r0, #0x4]
    mov r0, #0xf000
    mov r1, r1, asr #0x4
    mov r3, r1, lsl #0x1
    str r0, [sp, #0x0]
    add r0, r3, #0x1
    str r2, [sp, #0x4]
    ldr r1, =data_02126ac8
    mov r2, r3, lsl #0x1
    mov r0, r0, lsl #0x1
    ldrsh r3, [r1, r0]
    ldrsh r2, [r1, r2]
    ldr r1, [sp, #0x14]
    add r0, r9, #0x2a0
    add r1, r1, #0x8
    bl func_02014b4c
    cmp r0, #0x0
    moveq r0, #0x1
    streq r0, [sp, #0x10]
L_0214dfd4:
    ldr r0, =data_021554c8
    ldr r1, [r0, #0x0]
    ldrh r1, [r1, #0x84]
    ands r1, r1, #0x1
    bne L_0214e044
    ldr r1, [r9, #0x48c]
    add r1, r1, #0x1
    str r1, [r9, #0x48c]
    ldr r1, [r9, #0x48c]
    cmp r1, #0x64
    ble L_0214e018
    ldr r0, [r0, #0x0]
    add r3, r9, #0x3d8
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
L_0214e018:
    ldr r0, [r9, #0x48c]
    cmp r0, #0xc8
    ble L_0214e1a0
    mov r0, r9
    mov r1, #0x1
    mov r2, #0x6
    bl func_02047bf8
    add r1, r9, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    b L_0214e1a0
L_0214e044:
    mov r0, r9
    mov r1, #0x1
    mov r2, #0x0
    bl func_02047bf8
    add r1, r9, #0xb0
    mov r2, #0x0
    swpb r0, r2, [r1]
    str r2, [r9, #0x48c]
    b L_0214e1a0
L_0214e068:
    ldr r0, =data_021554c8
    add r3, r9, #0x3d8
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r9, #0x48c]
    add r0, r0, #0x1
    str r0, [r9, #0x48c]
    ldr r0, [r9, #0x48c]
    cmp r0, #0xc8
    movgt r0, #0x1
    strgt r0, [r9, #0x490]
    bgt L_0214e1a0
    cmp r0, #0x3c
    ble L_0214e1a0
    ldr r0, [r9, #0x488]
    ldrsh r1, [r7, #0x2]
    add r0, r0, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    cmp r6, r1
    bge L_0214e1a0
    mov r10, #0x0
    mov r11, #0x24000
L_0214e0d0:
    ldrsh r1, [r7, #0x2]
    mov r2, r6
    cmp r6, #0x0
    movlt r2, r10
    cmp r2, r1
    subge r0, r1, #0x1
    movge r0, r0, lsl #0x10
    movge r2, r0, asr #0x10
    ldr r0, [r8, #0x34]
    cmp r0, #0x0
    bne L_0214e11c
    ldr r0, =data_0214a66c
    ldrsh r1, [r7, #0x0]
    ldr r0, [r0, #0x0]
    ldr r3, [r0, #0x1c]
    mov r0, #0x44
    add r1, r1, r2
    smlabb r5, r1, r0, r3
    b L_0214e148
L_0214e11c:
    cmp r0, #0x1
    bne L_0214e148
    ldr r0, =data_0214a66c
    ldrsh r5, [r7, #0x0]
    ldr r0, [r0, #0x0]
    mov r3, #0x44
    add r1, r5, r1
    sub r1, r1, #0x1
    ldr r0, [r0, #0x1c]
    sub r1, r1, r2
    smlabb r5, r1, r3, r0
L_0214e148:
    ldr r0, =data_0214a670
    mov r1, r5
    ldr r0, [r0, #0x0]
    mov r2, r11
    bl func_020cdbf8
    cmp r0, #0x0
    beq L_0214e188
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    mov r0, #0x0
    str r0, [r9, #0x490]
    b L_0214e1a0
L_0214e188:
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    ldrsh r0, [r7, #0x2]
    cmp r6, r0
    blt L_0214e0d0
L_0214e1a0:
    ldr r0, [sp, #0x14]
    ldr r1, [r8, #0x34]
    ldrh r0, [r0, #0x4]
    ldr r5, =data_02126ac8
    cmp r1, #0x0
    mov r0, r0, asr #0x4
    mov r2, r0, lsl #0x1
    add r0, r2, #0x1
    mov r3, r2, lsl #0x1
    mov r2, r0, lsl #0x1
    ldrsh r3, [r5, r3]
    ldrsh r2, [r5, r2]
    mov r0, #0x3
    smulbb r5, r3, r0
    smulbb r10, r2, r0
    beq L_0214e228
    ldr r0, [r9, #0x2b8]
    rsb r1, r10, #0x0
    smull r6, r0, r1, r0
    mov r2, #0x800
    adds r1, r6, r2
    ldr r3, [r9, #0x2c0]
    adc r0, r0, #0x0
    smull r6, r3, r5, r3
    adds r2, r6, r2
    mov r6, r1, lsr #0xc
    adc r1, r3, #0x0
    mov r2, r2, lsr #0xc
    orr r6, r6, r0, lsl #0x14
    orr r2, r2, r1, lsl #0x14
    add r0, r6, r2
    rsb r0, r0, #0x0
    str r0, [sp, #0x8]
    b L_0214e268
L_0214e228:
    ldr r0, [r9, #0x2b8]
    rsb r1, r10, #0x0
    smull r6, r0, r1, r0
    mov r2, #0x800
    adds r1, r6, r2
    ldr r3, [r9, #0x2c0]
    adc r0, r0, #0x0
    smull r6, r3, r5, r3
    adds r2, r6, r2
    mov r6, r1, lsr #0xc
    adc r1, r3, #0x0
    mov r2, r2, lsr #0xc
    orr r6, r6, r0, lsl #0x14
    orr r2, r2, r1, lsl #0x14
    add r0, r6, r2
    str r0, [sp, #0x8]
L_0214e268:
    add r2, sp, #0x3c
    add r0, r9, #0x2a0
    add r1, r9, #0x2b8
    bl func_0209924c
    ldrsh r0, [r7, #0x2]
    mov r6, #0x0
    cmp r0, #0x0
    ble L_0214e418
    ldr r0, [sp, #0x8]
    str r6, [sp, #0x24]
    rsb r0, r0, #0x0
    str r0, [sp, #0x20]
    mov r0, #0x3
    str r0, [sp, #0x28]
    mov r0, #0xf
    mov r11, #0x1
    str r0, [sp, #0x2c]
L_0214e2ac:
    ldr r0, [r9, #0x498]
    cmp r6, r0
    beq L_0214e400
    mov r2, r6
    cmp r6, #0x0
    ldrsh r1, [r7, #0x2]
    ldrlt r2, [sp, #0x24]
    cmp r2, r1
    subge r0, r1, #0x1
    movge r0, r0, lsl #0x10
    movge r2, r0, asr #0x10
    ldr r0, [r8, #0x34]
    cmp r0, #0x0
    bne L_0214e304
    ldr r0, =data_0214a66c
    ldrsh r1, [r7, #0x0]
    ldr r0, [r0, #0x0]
    ldr r3, [r0, #0x1c]
    mov r0, #0x44
    add r1, r1, r2
    smlabb r4, r1, r0, r3
    b L_0214e330
L_0214e304:
    cmp r0, #0x1
    bne L_0214e330
    ldr r0, =data_0214a66c
    ldrsh r4, [r7, #0x0]
    ldr r0, [r0, #0x0]
    mov r3, #0x44
    add r1, r4, r1
    sub r1, r1, #0x1
    ldr r0, [r0, #0x1c]
    sub r1, r1, r2
    smlabb r4, r1, r3, r0
L_0214e330:
    ldr r0, [r4, #0x24]
    cmp r0, #0x0
    beq L_0214e400
    add ip, sp, #0x54
    ldmia r4, {r0, r1, r2}
    stmia ip, {r0, r1, r2}
    ldr r0, [sp, #0x5c]
    ldr r1, [sp, #0x54]
    sub lr, r0, r10
    add r0, sp, #0x54
    sub ip, r1, r5
    ldmia r0, {r0, r1, r2}
    str ip, [sp, #0x54]
    add ip, sp, #0x48
    stmia ip, {r0, r1, r2}
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x50]
    add r1, r1, r5
    add r0, r0, r10
    str r1, [sp, #0x48]
    str r0, [sp, #0x50]
    add r3, sp, #0x3c
    mov r0, ip
    add r1, sp, #0x54
    add r2, r9, #0x2a0
    str lr, [sp, #0x5c]
    bl func_02014d9c
    cmp r0, #0x0
    beq L_0214e400
    mov r1, r11, lsl r6
    ldr r0, [r9, #0x494]
    cmp r0, r1
    bgt L_0214e3d0
    ands r0, r0, r1
    bne L_0214e3d0
    ands r0, r6, #0x1
    ldrne r0, [sp, #0x20]
    ldreq r0, [sp, #0x8]
    cmp r0, #0x0
    ble L_0214e3e0
L_0214e3d0:
    ldr r2, [r9, #0x494]
    ldrsh r0, [r7, #0x2]
    orr r0, r2, r11, lsl r0
    str r0, [r9, #0x494]
L_0214e3e0:
    ldr r2, [r9, #0x494]
    mov r0, r9
    orr r1, r2, r1
    str r1, [r9, #0x494]
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    str r6, [r9, #0x498]
    bl func_02031728
L_0214e400:
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    ldrsh r0, [r7, #0x2]
    cmp r6, r0
    blt L_0214e2ac
L_0214e418:
    mov r0, r9
    bl func_02032b7c
    ldr r0, [sp, #0xc]
    cmp r0, #0x0
    bne L_0214e440
    ldr r0, [sp, #0x10]
    cmp r0, #0x0
    addeq sp, sp, #0x64
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
L_0214e440:
    mov r2, #0x1
    mov r0, r9
    mov r1, r8
    mov r3, r2
    bl func_ov005_0215b234
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_0214e53c
L_0214e460:
    b L_0214e53c
    b L_0214e474
    b L_0214e4f0
    b L_0214e53c
    b L_0214e518
L_0214e474:
    ldr r1, [r9, #0x494]
    ldr r0, =0x124924
    cmp r1, r0
    bne L_0214e4c8
    ldr r0, =data_0214a674
    mov r2, #0x7
    ldr r1, [r0, #0x0]
    strh r2, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x2c]
    add r0, r0, #0x1
    strh r0, [r1, #0x2c]
    ldrsh r0, [r1, #0x2c]
    cmp r0, #0x5
    blt L_0214e4bc
    mov r0, #0x3
    bl func_020e9948
    b L_0214e53c
L_0214e4bc:
    mov r0, #0x2
    bl func_020e9948
    b L_0214e53c
L_0214e4c8:
    ldr r0, =data_0214a674
    mov r3, #0x8
    ldr r1, [r0, #0x0]
    mov r2, #0x0
    strh r3, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    strh r2, [r1, #0x2c]
    bl func_020e9948
    b L_0214e53c
L_0214e4f0:
    ldr r0, =data_0214a674
    mov r3, #0x8
    ldr r1, [r0, #0x0]
    mov r2, #0x0
    strh r3, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    strh r2, [r1, #0x2c]
    bl func_020e9948
    b L_0214e53c
L_0214e518:
    ldr r0, =data_0214a674
    mov r3, #0x9
    ldr r1, [r0, #0x0]
    mov r2, #0x0
    strh r3, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    strh r2, [r1, #0x2c]
    bl func_020e9948
L_0214e53c:
    mov r2, #0x0
    mov r0, r9
    mov r1, r8
    mov r3, r2
    bl func_ov005_0215b234
    mov r0, r9
    bl func_ov005_0215bda0
    add sp, sp, #0x64
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
