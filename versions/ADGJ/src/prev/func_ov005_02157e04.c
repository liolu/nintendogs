/* compiler: 1.2/sp2p3 */
#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_02013804();
extern void func_0201385c();
extern void func_02015d64();
extern void func_02030018();
extern void func_0203007c();
extern void func_0203019c();
extern void func_020301fc();
extern void func_02030258();
extern void func_020303cc();
extern void func_020304cc();
extern void func_02030544();
extern void func_02030700();
extern void func_02031728();
extern void func_0203178c();
extern void func_02031a64();
extern void func_02031a70();
extern void func_02032b7c();
extern void func_0203be60();
extern void func_0203e600();
extern void func_0203eb18();
extern void func_0203f948();
extern void func_020403d8();
extern void func_02040934();
extern void func_02041c5c();
extern void func_02042854();
extern void func_02047bf8();
extern void func_0209924c();
extern void func_02099280();
extern void func_020e9948();
extern void func_ov005_0215b234();
extern void func_ov005_0215bda0();
extern void func_ov005_0215dcac();
extern void func_ov005_0215dce4();
extern char data_02126ac8[];
extern char data_0214a66c[];
extern char data_0214a674[];
extern char data_021554c8[];
// clang-format off
asm void func_ov005_02157e04(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x9c
    mov r1, #0x0
    str r1, [sp, #0x18]
    ldr r2, [sp, #0x18]
    mov r9, r0
    mov r1, #0x2
    str r2, [sp, #0x1c]
    str r2, [sp, #0x20]
    str r2, [sp, #0x14]
    str r2, [sp, #0x24]
    str r2, [sp, #0x28]
    mov r11, r2
    bl func_0203178c
    str r0, [sp, #0x34]
    mov r0, r9
    bl func_0203f948
    str r0, [sp, #0x2c]
    cmp r0, #0x0
    beq L_0214e658
    ldr r1, [r0, #0x2c]
    ldr r0, [r0, #0x30]
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02015d64
    str r0, [sp, #0x30]
    cmp r0, #0x0
    beq L_0214e658
    ldr r1, =data_0214a66c
    ldr r2, [r0, #0x20]
    ldr r1, [r1, #0x0]
    mov r0, #0x24
    smulbb r0, r2, r0
    ldr r1, [r1, #0x18]
    adds r8, r1, r0
    movne r0, #0x1
    bne L_0214e65c
L_0214e658:
    mov r0, #0x0
L_0214e65c:
    cmp r0, #0x0
    beq L_0214f3a0
    ldr r0, [sp, #0x2c]
    ldr r1, [r0, #0x2c]
    mov r0, #0x0
    str r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0x28]
    ldr r0, =data_0214a66c
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x20]
    ldrsh r0, [r0, #0x22]
    cmp r0, #0x0
    ble L_0214e920
    ldr r0, [sp, #0x34]
    ldr r4, [sp, #0x38]
    rsb r0, r0, #0x3e8
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x34]
    add r10, sp, #0x84
    rsb r0, r0, #0x4b0
    str r0, [sp, #0x40]
    mov r0, #0x1
    str r0, [sp, #0x48]
    mov r0, #0x2000
    str r0, [sp, #0x50]
    mov r0, r4
    str r0, [sp, #0x4c]
    mov r0, #0x8
    str r0, [sp, #0x44]
L_0214e6d8:
    ldr r0, [sp, #0x44]
    ldr r1, [sp, #0x38]
    bl func_02015d64
    movs r5, r0
    beq L_0214e8f0
    ldr r0, [sp, #0x2c]
    ldr r1, [r5, #0x20]
    ldr r0, [r0, #0x2c]
    cmp r0, r1
    bne L_0214e8f0
    mov r0, r1, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov005_0215dce4
    mov r11, r0
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    beq L_0214e7c8
    ldr r0, =data_0214a674
    ldr r3, [r11, #0x20]
    ldr r0, [r0, #0x0]
    ldr r2, [r11, #0x1c]
    ldr r1, [r11, #0x18]
    add r6, r0, #0x70
    str r1, [sp, #0x54]
    str r2, [sp, #0x58]
    add r0, r6, #0xc
    str r3, [sp, #0x5c]
    add r1, r9, #0x2a0
    add r2, sp, #0x60
    bl func_0209924c
    ldr r0, [r6, #0x10]
    cmp r0, #0x0
    ble L_0214e7c8
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x2
    ldrne r0, [r9, #0x48c]
    addne r0, r0, #0xc8
    strne r0, [r9, #0x48c]
    ldreq r0, [r9, #0x48c]
    addeq r0, r0, #0xa
    streq r0, [r9, #0x48c]
    ldr r1, [r9, #0x48c]
    ldr r0, [sp, #0x3c]
    cmp r1, r0
    ble L_0214e7a8
    ldr r0, [sp, #0x40]
    cmp r1, r0
    strlt r0, [r9, #0x48c]
L_0214e7a8:
    add r0, sp, #0x54
    add r1, sp, #0x60
    bl func_02013804
    cmp r0, #0x0
    ldrne r0, [sp, #0x48]
    strne r0, [sp, #0x1c]
    ldreq r0, [sp, #0x48]
    streq r0, [sp, #0x20]
L_0214e7c8:
    ldrsh r0, [r8, #0x2]
    ldr r6, [sp, #0x4c]
    cmp r0, #0x0
    ble L_0214e8f0
L_0214e7d8:
    str r4, [r10, #0x0]
    str r4, [r10, #0x4]
    str r4, [r10, #0x8]
    ldrsh r1, [r8, #0x2]
    mov r2, r6
    cmp r6, #0x0
    movlt r2, r4
    cmp r2, r1
    subge r0, r1, #0x1
    movge r0, r0, lsl #0x10
    movge r2, r0, asr #0x10
    ldr r0, [sp, #0x2c]
    ldr r0, [r0, #0x34]
    cmp r0, #0x0
    bne L_0214e834
    ldr r0, =data_0214a66c
    ldrsh r1, [r8, #0x0]
    ldr r0, [r0, #0x0]
    ldr r3, [r0, #0x1c]
    mov r0, #0x44
    add r1, r1, r2
    smlabb r7, r1, r0, r3
    b L_0214e860
L_0214e834:
    cmp r0, #0x1
    bne L_0214e860
    ldr r0, =data_0214a66c
    ldrsh r7, [r8, #0x0]
    ldr r0, [r0, #0x0]
    mov r3, #0x44
    add r1, r7, r1
    sub r1, r1, #0x1
    ldr r0, [r0, #0x1c]
    sub r1, r1, r2
    smlabb r7, r1, r3, r0
L_0214e860:
    add ip, sp, #0x78
    ldmia r7, {r0, r1, r2}
    stmia ip, {r0, r1, r2}
    ldr r1, [sp, #0x7c]
    mov r3, r10
    add r1, r1, #0xa000
    str r1, [sp, #0x7c]
    str r11, [sp, #0x0]
    ldr r2, [r5, #0x18]
    mov r1, ip
    str r2, [sp, #0x4]
    ldr ip, [r5, #0x14]
    ldr r2, [sp, #0x50]
    str ip, [sp, #0x8]
    ldr ip, [r5, #0x1c]
    mov r0, r7
    str ip, [sp, #0xc]
    ldr ip, [sp, #0x48]
    str ip, [sp, #0x10]
    bl func_0201385c
    mov r0, r7
    mov r1, r10
    add r2, sp, #0x6c
    bl func_02099280
    ldr r0, [r9, #0x488]
    cmp r6, r0
    addeq r0, sp, #0x6c
    addeq r3, r9, #0x26c
    ldmeqia r0, {r0, r1, r2}
    stmeqia r3, {r0, r1, r2}
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    ldrsh r0, [r8, #0x2]
    cmp r6, r0
    blt L_0214e7d8
L_0214e8f0:
    ldr r0, [sp, #0x38]
    add r0, r0, #0x1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0x38]
    ldr r0, =data_0214a66c
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x20]
    ldrsh r1, [r0, #0x22]
    ldr r0, [sp, #0x38]
    cmp r0, r1
    blt L_0214e6d8
L_0214e920:
    ldrsh r0, [r8, #0x2]
    ldr r1, [r9, #0x488]
    cmp r1, r0
    blt L_0214e994
    ldr r0, [sp, #0x30]
    add r3, r9, #0x26c
    add r0, r0, #0x8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x30]
    ldr r1, =data_02126ac8
    ldrh r0, [r0, #0x4]
    ldr r2, [r9, #0x26c]
    mov r3, #0x1e
    mov r0, r0, asr #0x4
    mov r0, r0, lsl #0x2
    ldrsh r0, [r1, r0]
    smlabb r0, r0, r3, r2
    str r0, [r9, #0x26c]
    ldr r2, [sp, #0x30]
    ldr r0, [r9, #0x274]
    ldrh r2, [r2, #0x4]
    mov r2, r2, asr #0x4
    mov r2, r2, lsl #0x1
    add r2, r2, #0x1
    mov r2, r2, lsl #0x1
    ldrsh r1, [r1, r2]
    smlabb r0, r1, r3, r0
    str r0, [r9, #0x274]
L_0214e994:
    ldr r0, [sp, #0x30]
    ldr r1, =data_02126ac8
    ldrh r0, [r0, #0x4]
    ldr r2, [r9, #0x2a0]
    mov r3, #0xa
    mov r0, r0, asr #0x4
    mov r0, r0, lsl #0x2
    ldrsh r0, [r1, r0]
    smlabb r0, r0, r3, r2
    str r0, [r9, #0x278]
    ldr r0, [r9, #0x2a4]
    ldr r2, [sp, #0x30]
    str r0, [r9, #0x27c]
    ldrh r2, [r2, #0x4]
    ldr r0, [r9, #0x2a8]
    mov r2, r2, asr #0x4
    mov r2, r2, lsl #0x1
    add r2, r2, #0x1
    mov r2, r2, lsl #0x1
    ldrsh r1, [r1, r2]
    smlabb r0, r1, r3, r0
    str r0, [r9, #0x280]
    ldr r0, [sp, #0x1c]
    cmp r0, #0x0
    bne L_0214ea40
    ldr r0, [sp, #0x20]
    cmp r0, #0x0
    bne L_0214ea40
    ldr r0, [r9, #0x48c]
    sub r0, r0, #0x14
    str r0, [r9, #0x48c]
    ldr r0, [r9, #0x488]
    cmp r0, #0x1
    ble L_0214ea40
    ldr r0, [r9, #0x494]
    cmp r0, #0x0
    bne L_0214ea40
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    movne r0, #0x1
    strne r0, [sp, #0x24]
L_0214ea40:
    ldr r0, [r9, #0x48c]
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r9, #0x48c]
    ldr r0, [sp, #0x34]
    cmp r0, #0x3e8
    blt L_0214ea70
    ldr r1, [sp, #0x34]
    mov r0, r9
    bl func_02041c5c
    mov r4, r0
    b L_0214ead8
L_0214ea70:
    mov r0, r9
    bl func_02031a70
    mov r0, r0, lsl #0x1
    add r1, r9, #0x1a4
    add r2, r9, #0x2a0
    add r3, r9, #0x3d8
    bl func_01ff832c
    ldr r0, [r9, #0x488]
    cmp r0, #0x1
    ble L_0214eab4
    ldr r1, [r9, #0x48c]
    ldr r0, [sp, #0x34]
    add r0, r1, r0
    cmp r0, #0x3e8
    movle r0, #0x1
    strle r0, [sp, #0x18]
    ble L_0214eabc
L_0214eab4:
    mov r0, #0x0
    str r0, [sp, #0x18]
L_0214eabc:
    ldr r0, [sp, #0x34]
    cmp r0, #0x12c
    movlt r4, #0x0
    blt L_0214ead8
    cmp r0, #0x2bc
    movlt r4, #0x1
    movge r4, #0x2
L_0214ead8:
    ldr r1, [r9, #0x490]
    cmp r1, #0x8
    addls pc, pc, r1, lsl #0x2
    b L_0214f378
L_0214eae8:
    b L_0214eb0c
    b L_0214ed04
    b L_0214ed04
    b L_0214ed04
    b L_0214ee2c
    b L_0214eec8
    b L_0214f210
    b L_0214f27c
    b L_0214f2fc
L_0214eb0c:
    mov r0, r9
    bl func_02031a64
    mov r5, r0
    mov r0, r9
    mov r1, #0x100
    mov r2, r4
    bl func_020403d8
    mov r1, r5, asr #0x1f
    mov r2, r1, lsl #0xe
    mov r1, #0x0
    str r1, [sp, #0x14]
    mov r3, r5, lsl #0xe
    mov r1, #0x800
    orr r2, r2, r5, lsr #0x12
    adds r3, r3, r1
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r0, r2
    movlt r0, #0x1
    strlt r0, [sp, #0x14]
    ldr r0, [sp, #0x34]
    cmp r0, #0x3e8
    bge L_0214eb84
    add r1, r9, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r1, r9, #0xb1
    mov r0, #0x6
    swpb r0, r0, [r1]
L_0214eb84:
    ldr r0, [sp, #0x24]
    cmp r0, #0x0
    beq L_0214ec64
    cmp r4, #0x5
    addls pc, pc, r4, lsl #0x2
    b L_0214ec58
L_0214eb9c:
    b L_0214ebb4
    b L_0214ebd0
    b L_0214ebec
    b L_0214ec08
    b L_0214ec24
    b L_0214ec40
L_0214ebb4:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    b L_0214ec58
L_0214ebd0:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x12
    bl func_02047bf8
    mov r0, r9
    bl func_0203007c
    b L_0214ec58
L_0214ebec:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x13
    bl func_02047bf8
    mov r0, r9
    bl func_020303cc
    b L_0214ec58
L_0214ec08:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x14
    bl func_02047bf8
    mov r0, r9
    bl func_02030258
    b L_0214ec58
L_0214ec24:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x15
    bl func_02047bf8
    mov r0, r9
    bl func_020301fc
    b L_0214ec58
L_0214ec40:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x16
    bl func_02047bf8
    mov r0, r9
    bl func_0203019c
L_0214ec58:
    mov r0, #0x4
    str r0, [r9, #0x490]
    b L_0214f378
L_0214ec64:
    ldr r0, [sp, #0x20]
    cmp r0, #0x0
    beq L_0214ec9c
    mov r1, #0x0
    mov r0, r9
    mov r2, r1
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    add r1, r9, #0xac
    mov r2, #0x3
    swpb r0, r2, [r1]
    str r2, [r9, #0x490]
    b L_0214f378
L_0214ec9c:
    ldr r0, [sp, #0x18]
    cmp r0, #0x0
    beq L_0214f378
    ldr r2, =0x161
    mov r0, r9
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_0203e600
    mov r2, r0
    mov r0, r9
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    add r1, r9, #0xac
    mov r2, #0x2
    swpb r0, r2, [r1]
    mov r0, #0x0
    add r1, r9, #0xb1
    swpb r0, r0, [r1]
    add r1, r9, #0xb0
    swpb r0, r2, [r1]
    mov r0, #0x5
    str r0, [r9, #0x490]
    b L_0214f378
L_0214ed04:
    ldr r0, [sp, #0x24]
    cmp r0, #0x0
    beq L_0214ede4
    cmp r4, #0x5
    addls pc, pc, r4, lsl #0x2
    b L_0214edd8
L_0214ed1c:
    b L_0214ed34
    b L_0214ed50
    b L_0214ed6c
    b L_0214ed88
    b L_0214eda4
    b L_0214edc0
L_0214ed34:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    b L_0214edd8
L_0214ed50:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x12
    bl func_02047bf8
    mov r0, r9
    bl func_0203007c
    b L_0214edd8
L_0214ed6c:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x13
    bl func_02047bf8
    mov r0, r9
    bl func_020303cc
    b L_0214edd8
L_0214ed88:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x14
    bl func_02047bf8
    mov r0, r9
    bl func_02030258
    b L_0214edd8
L_0214eda4:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x15
    bl func_02047bf8
    mov r0, r9
    bl func_020301fc
    b L_0214edd8
L_0214edc0:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x16
    bl func_02047bf8
    mov r0, r9
    bl func_0203019c
L_0214edd8:
    mov r0, #0x4
    str r0, [r9, #0x490]
    b L_0214f378
L_0214ede4:
    ldr r0, [sp, #0x20]
    cmp r0, #0x0
    bne L_0214f378
    sub r0, r1, #0x1
    str r0, [r9, #0x490]
    ldr r0, [r9, #0x490]
    cmp r0, #0x0
    bne L_0214f378
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    add r1, r9, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    b L_0214f378
L_0214ee2c:
    ldr r0, =data_0214a674
    add r3, r9, #0x26c
    ldr r0, [r0, #0x0]
    add r0, r0, #0x70
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r9
    bl func_02042854
    mov r0, r9
    mov r1, #0x310
    bl func_02040934
    ldr r0, [sp, #0x20]
    cmp r0, #0x0
    beq L_0214ee90
    mov r1, #0x0
    mov r0, r9
    mov r2, r1
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    add r1, r9, #0xac
    mov r2, #0x3
    swpb r0, r2, [r1]
    str r2, [r9, #0x490]
    b L_0214f378
L_0214ee90:
    ldr r0, [sp, #0x1c]
    cmp r0, #0x0
    beq L_0214f378
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    add r1, r9, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    str r2, [r9, #0x490]
    b L_0214f378
L_0214eec8:
    add r0, r9, #0x100
    ldrsh r1, [r0, #0x50]
    ldr r0, =0x153
    cmp r1, r0
    beq L_0214eee4
    cmp r1, #0x154
    bne L_0214ef34
L_0214eee4:
    cmp r11, #0x0
    beq L_0214ef34
    ldr r6, [r11, #0x8]
    add r2, r9, #0x278
    ldr r5, [r11, #0x4]
    ldr r0, [r11, #0x0]
    add r1, sp, #0x90
    str r0, [sp, #0x90]
    mov r3, r2
    mov r0, #0x2000
    str r5, [sp, #0x94]
    str r6, [sp, #0x98]
    bl func_01ff832c
    add r0, r9, #0x278
    add r3, r9, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r9, #0x3dc]
    sub r0, r0, #0x3000
    str r0, [r9, #0x3dc]
L_0214ef34:
    mov r0, r9
    mov r1, #0x100
    bl func_02040934
    mov r0, r9
    bl func_0203eb18
    cmp r0, #0x0
    beq L_0214f0d8
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1d
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_0214f0d8
L_0214ef88:
    b L_0214ef98
    b L_0214efe8
    b L_0214f038
    b L_0214f088
L_0214ef98:
    mov r1, #0x0
    mov r0, r9
    mov r2, r1
    bl func_02047bf8
    mov r0, r9
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    add r1, r9, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    add r1, r9, #0xb1
    mov r0, #0x6
    swpb r0, r0, [r1]
    add r1, r9, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    b L_0214f0d8
L_0214efe8:
    ldr r2, =0x153
    mov r0, r9
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r9
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    add r1, r9, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r1, r9, #0xb1
    mov r0, #0x6
    swpb r0, r0, [r1]
    add r1, r9, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    b L_0214f0d8
L_0214f038:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x154
    bl func_02047bf8
    mov r0, r9
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    add r1, r9, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r1, r9, #0xb1
    mov r0, #0x6
    swpb r0, r0, [r1]
    add r1, r9, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    b L_0214f0d8
L_0214f088:
    ldr r2, =0x161
    mov r0, r9
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_0203e600
    mov r2, r0
    mov r0, r9
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    mov r2, #0x2
    add r1, r9, #0xac
    swpb r0, r2, [r1]
    mov r0, #0x0
    add r1, r9, #0xb1
    swpb r0, r0, [r1]
    add r1, r9, #0xb0
    swpb r0, r2, [r1]
L_0214f0d8:
    ldr r0, [sp, #0x24]
    cmp r0, #0x0
    beq L_0214f1c8
    cmp r4, #0x5
    addls pc, pc, r4, lsl #0x2
    b L_0214f1ac
L_0214f0f0:
    b L_0214f108
    b L_0214f124
    b L_0214f140
    b L_0214f15c
    b L_0214f178
    b L_0214f194
L_0214f108:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    b L_0214f1ac
L_0214f124:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x12
    bl func_02047bf8
    mov r0, r9
    bl func_0203007c
    b L_0214f1ac
L_0214f140:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x13
    bl func_02047bf8
    mov r0, r9
    bl func_020303cc
    b L_0214f1ac
L_0214f15c:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x14
    bl func_02047bf8
    mov r0, r9
    bl func_02030258
    b L_0214f1ac
L_0214f178:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x15
    bl func_02047bf8
    mov r0, r9
    bl func_020301fc
    b L_0214f1ac
L_0214f194:
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x16
    bl func_02047bf8
    mov r0, r9
    bl func_0203019c
L_0214f1ac:
    mov r0, r9
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, #0x4
    str r0, [r9, #0x490]
    b L_0214f378
L_0214f1c8:
    ldr r0, [sp, #0x18]
    cmp r0, #0x0
    bne L_0214f378
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    add r1, r9, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    str r2, [r9, #0x490]
    b L_0214f378
L_0214f210:
    mov r0, r9
    bl func_0203eb18
    cmp r0, #0x0
    beq L_0214f378
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x14
    bl func_02047bf8
    mov r0, r9
    bl func_02030258
    add r1, r9, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    add r0, r0, #0x7
    str r0, [r9, #0x490]
    b L_0214f378
L_0214f27c:
    ldr r0, [sp, #0x30]
    add r3, r9, #0x26c
    add r0, r0, #0x8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x30]
    ldr r4, =data_02126ac8
    ldrh r0, [r0, #0x4]
    ldr r3, [r9, #0x26c]
    mov r2, #0x1e
    mov r0, r0, asr #0x4
    mov r0, r0, lsl #0x1
    add r0, r0, #0x1
    mov r0, r0, lsl #0x1
    ldrsh r1, [r4, r0]
    mov r0, r9
    smlabb r1, r1, r2, r3
    str r1, [r9, #0x26c]
    ldr r1, [sp, #0x30]
    ldr r3, [r9, #0x274]
    ldrh r1, [r1, #0x4]
    mov r1, r1, asr #0x4
    mov r1, r1, lsl #0x2
    ldrsh r1, [r4, r1]
    rsb r1, r1, #0x0
    mla r2, r1, r2, r3
    str r2, [r9, #0x274]
    bl func_02042854
    mov r0, r9
    mov r1, #0x310
    bl func_02040934
    b L_0214f378
L_0214f2fc:
    ldr r0, [sp, #0x30]
    add r3, r9, #0x26c
    add r0, r0, #0x8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x30]
    ldr r4, =data_02126ac8
    ldrh r0, [r0, #0x4]
    ldr r3, [r9, #0x26c]
    mvn r2, #0x1d
    mov r0, r0, asr #0x4
    mov r0, r0, lsl #0x1
    add r0, r0, #0x1
    mov r0, r0, lsl #0x1
    ldrsh r1, [r4, r0]
    mov r0, r9
    smlabb r1, r1, r2, r3
    str r1, [r9, #0x26c]
    ldr r1, [sp, #0x30]
    ldr r3, [r9, #0x274]
    ldrh r1, [r1, #0x4]
    mov r1, r1, asr #0x4
    mov r1, r1, lsl #0x2
    ldrsh r1, [r4, r1]
    rsb r1, r1, #0x0
    mla r2, r1, r2, r3
    str r2, [r9, #0x274]
    bl func_02042854
    mov r0, r9
    mov r1, #0x310
    bl func_02040934
L_0214f378:
    ldr r0, [sp, #0x14]
    cmp r0, #0x0
    beq L_0214f3a0
    ldr r1, [r9, #0x488]
    mov r0, r9
    add r3, r1, #0x1
    mov r1, #0x2
    mov r2, #0x1e
    str r3, [r9, #0x488]
    bl func_02031728
L_0214f3a0:
    mov r0, r9
    bl func_02032b7c
    ldr r0, [r9, #0x494]
    cmp r0, #0x0
    bne L_0214f480
    ldr r0, [sp, #0x2c]
    ldr r0, [r0, #0x2c]
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov005_0215dcac
    cmp r0, #0x0
    beq L_0214f480
    mov r3, #0x1
    mov r0, r9
    mov r1, #0x2
    mov r2, #0x1e
    str r3, [r9, #0x494]
    bl func_02031728
    ldr r4, =data_0214a674
    ldr r2, =0x10dcd
    ldr r0, [r4, #0x0]
    mov r3, #0x7d0
    ldr r1, [r0, #0x0]
    mul r5, r1, r2
    add r5, r5, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    str r5, [r0, #0x0]
    ldr r0, [sp, #0x34]
    mov r1, r1, lsl #0x10
    cmp r0, r1, lsr #0x10
    bge L_0214f480
    ldr r4, [r4, #0x0]
    mov r0, r9
    ldr r3, [r4, #0x0]
    mov r1, #0x0
    mul r2, r3, r2
    add r3, r2, #0x1
    mov r2, r3, lsl #0x10
    mov r2, r2, lsr #0x1f
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    add r2, r2, #0xc3
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    str r3, [r4, #0x0]
    bl func_02047bf8
    mov r0, r9
    bl func_02030544
    add r1, r9, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r0, #0x6
    str r0, [r9, #0x490]
L_0214f480:
    ldr r1, [sp, #0x28]
    mov r0, r9
    bl func_02030700
    cmp r0, #0x0
    addne sp, sp, #0x9c
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    mov r0, r9
    bl func_0203be60
    cmp r0, #0x0
    addeq sp, sp, #0x9c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r0, [r9, #0x488]
    cmp r0, #0x1
    addle sp, sp, #0x9c
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxle lr
    mov r2, #0x1
    ldr r1, [sp, #0x2c]
    mov r0, r9
    mov r3, r2
    bl func_ov005_0215b234
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_0214f5d0
L_0214f4e8:
    b L_0214f5d0
    b L_0214f4fc
    b L_0214f584
    b L_0214f5d0
    b L_0214f5ac
L_0214f4fc:
    ldrsh r0, [r8, #0x2]
    ldr r1, [r9, #0x488]
    cmp r1, r0
    blt L_0214f55c
    ldr r0, [r9, #0x494]
    cmp r0, #0x0
    beq L_0214f55c
    ldr r0, =data_0214a674
    mov r2, #0x5
    ldr r1, [r0, #0x0]
    strh r2, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x2c]
    add r0, r0, #0x1
    strh r0, [r1, #0x2c]
    ldrsh r0, [r1, #0x2c]
    cmp r0, #0x5
    blt L_0214f550
    mov r0, #0x3
    bl func_020e9948
    b L_0214f5d0
L_0214f550:
    mov r0, #0x2
    bl func_020e9948
    b L_0214f5d0
L_0214f55c:
    ldr r0, =data_0214a674
    mov r3, #0x6
    ldr r1, [r0, #0x0]
    mov r2, #0x0
    strh r3, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    strh r2, [r1, #0x2c]
    bl func_020e9948
    b L_0214f5d0
L_0214f584:
    ldr r0, =data_0214a674
    mov r3, #0x6
    ldr r1, [r0, #0x0]
    mov r2, #0x0
    strh r3, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    strh r2, [r1, #0x2c]
    bl func_020e9948
    b L_0214f5d0
L_0214f5ac:
    ldr r0, =data_0214a674
    mov r3, #0x9
    ldr r1, [r0, #0x0]
    mov r2, #0x0
    strh r3, [r1, #0x2e]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    strh r2, [r1, #0x2c]
    bl func_020e9948
L_0214f5d0:
    mov r2, #0x0
    ldr r1, [sp, #0x2c]
    mov r0, r9
    mov r3, r2
    bl func_ov005_0215b234
    ldrb r1, [r9, #0xc0]
    add r2, r9, #0xc0
    mov r0, r9
    orr r1, r1, #0x1
    swpb r1, r1, [r2]
    ldrb r1, [r9, #0xc0]
    bic r1, r1, #0x8
    swpb r1, r1, [r2]
    bl func_ov005_0215bda0
    add sp, sp, #0x9c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
