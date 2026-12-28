#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202e910();
extern void func_0202f6f4();
extern void func_0202fe34();
extern void func_02030018();
extern void func_0203007c();
extern void func_020304cc();
extern void func_02031a64();
extern void func_02031a70();
extern void func_02032b7c();
extern void func_02039294();
extern void func_02040034();
extern void func_02040934();
extern void func_02042854();
extern void func_02042870();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0211b610();
extern void func_0211cc54();
extern void func_0211cc70();
extern void func_ov003_02156d14();
extern void func_ov003_02156d4c();
extern void func_ov003_02156d84();
extern char data_0214a674[];
// clang-format off
asm void func_ov003_021601fc(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    mov r0, #0x0
    str r0, [r5, #0x4a8]
    ldr r1, [r5, #0x2a0]
    ldr r0, [r5, #0x4a8]
    sub r0, r1, r0
    str r0, [r5, #0x2a0]
    ldr r1, [r5, #0x414]
    ldr r0, [r5, #0x4a8]
    sub r0, r1, r0
    str r0, [r5, #0x414]
    ldr r1, [r5, #0x420]
    ldr r0, [r5, #0x4a8]
    sub r0, r1, r0
    str r0, [r5, #0x420]
    ldr r0, [r5, #0x4ac]
    add r0, r0, #0x1
    str r0, [r5, #0x4ac]
    bl func_0211cc54
    cmp r0, #0x0
    beq L_02156a20
    ldr r0, [r5, #0x4a8]
    bl func_0211b610
L_02156a20:
    add r0, r5, #0x26c
    add r3, r5, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r5, #0x488]
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_021617d0_jp
L_02156a40:
    b L_02156a54
    b L_021614f0_jp
    b L_021616f4_jp
    b L_0216177c_jp
    b L_021617c4_jp
L_02156a54:
    mov r0, r5
    bl func_02042854
    mov r0, r5
    mov r1, #0x314
    bl func_02040934
    mov r4, r0
    mov r0, r5
    add r1, r5, #0x3d8
    bl func_02040034
    cmp r0, #0x3000
    bge L_021614a8_jp
    mov r0, #0x1
    mov r1, #0x0
    str r0, [r5, #0x488]
    mov r0, r5
    mov r2, r1
    str r1, [r5, #0x48c]
    bl func_02047bf8
    mov r0, r5
    bl func_020304cc
    b L_021617d0_jp
L_021614a8_jp:
    mov r0, r5
    bl func_02031a64
    mov r1, #0x3
    mul r2, r0, r1
    cmp r4, r2
    bge L_021617d0_jp
    str r1, [r5, #0x488]
    mov r1, #0x0
    mov r0, r5
    str r1, [r5, #0x48c]
    add r4, r5, #0xac
    mov r3, #0x5
    mov r2, #0x8e
    swpb r3, r3, [r4]
    bl func_02047bf8
    mov r0, r5
    bl func_0202fe34
    b L_021617d0_jp
L_021614f0_jp:
    mov r0, r5
    bl func_02031a70
    ldr r2, =0x300c
    mov r1, #0x0
    umull ip, r4, r0, r2
    mov r3, #0x800
    adds r3, ip, r3
    mla r4, r0, r1, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r2, r4
    adc r0, r4, #0x0
    mov r2, r3, lsr #0xc
    ldr r3, [r5, #0x3dc]
    orr r2, r2, r0, lsl #0x14
    cmp r3, r2
    ble L_02161540_jp
    mov r0, r5
    mov r2, #0x85
    bl func_02047bf8
    b L_0216159c_jp
L_02161540_jp:
    mov r0, r5
    bl func_02031a70
    ldr r2, =0x2008
    mov r1, #0x0
    umull ip, r4, r0, r2
    mov r3, #0x800
    adds r3, ip, r3
    mla r4, r0, r1, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r2, r4
    adc r0, r4, #0x0
    mov r2, r3, lsr #0xc
    ldr r3, [r5, #0x3dc]
    orr r2, r2, r0, lsl #0x14
    cmp r3, r2
    ble L_02161590_jp
    mov r0, r5
    mov r2, #0x86
    bl func_02047bf8
    b L_0216159c_jp
L_02161590_jp:
    mov r0, r5
    mov r2, #0x87
    bl func_02047bf8
L_0216159c_jp:
    mov r0, r5
    bl func_02031a70
    mov r4, r0
    mov r0, r5
    add r1, r5, #0x3d8
    bl func_02040034
    ldr r1, =0x300c
    mov r3, #0x0
    umull lr, ip, r4, r1
    mov r2, #0x800
    adds lr, lr, r2
    mla ip, r4, r3, ip
    mov r2, r4, asr #0x1f
    mla ip, r2, r1, ip
    adc r1, ip, #0x0
    mov r2, lr, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r0, r2
    addlt r1, r5, #0xac
    movlt r0, #0x10
    swpltb r0, r0, [r1]
    addge r1, r5, #0xac
    movge r0, #0x7
    swpgeb r0, r0, [r1]
    ldr r0, [r5, #0x48c]
    add r0, r0, #0x1
    str r0, [r5, #0x48c]
    ldr r0, [r5, #0x48c]
    cmp r0, #0x3c
    ble L_021617d0_jp
    mov r0, #0x2
    str r0, [r5, #0x488]
    mov r1, #0x0
    ldr r0, =data_0214a674
    str r1, [r5, #0x48c]
    ldr r2, [r0, #0x0]
    ldr r0, =0x10dcd
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02161690_jp
    mov r0, r5
    bl func_02031a64
    mov r1, #0x120
    mov r3, #0x0
    umull ip, r4, r0, r1
    mov r2, #0x800
    adds r2, ip, r2
    mla r4, r0, r3, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r1, r4
    adc r0, r4, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r5, #0x490]
    b L_021616cc_jp
L_02161690_jp:
    mov r0, r5
    bl func_02031a64
    mov r1, #0x120
    mov r3, #0x0
    umull ip, r4, r0, r1
    mov r2, #0x800
    adds r2, ip, r2
    mla r4, r0, r3, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r1, r4
    adc r0, r4, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    rsb r0, r1, #0x0
    str r0, [r5, #0x490]
L_021616cc_jp:
    mov r0, r5
    add r4, r5, #0xac
    mov r3, #0x5
    mov r1, #0x0
    mov r2, #0x8e
    swpb r3, r3, [r4]
    bl func_02047bf8
    mov r0, r5
    bl func_0202f6f4
    b L_021617d0_jp
L_021616f4_jp:
    ldr r1, [r5, #0x490]
    mov r0, r5
    bl func_0202e910
    add r0, r5, #0x26c
    add r3, r5, #0x278
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r5
    bl func_02042870
    mov r0, r5
    mov r1, #0x310
    bl func_02040934
    add r0, r5, #0x278
    add r3, r5, #0x26c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r5, #0x48c]
    add r0, r0, #0x1
    str r0, [r5, #0x48c]
    ldr r0, [r5, #0x48c]
    cmp r0, #0xf
    ble L_021617d0_jp
    mov r1, #0x0
    str r1, [r5, #0x488]
    mov r0, r5
    str r1, [r5, #0x48c]
    add r4, r5, #0xac
    mov r3, #0x5
    mov r2, #0x12
    swpb r3, r3, [r4]
    bl func_02047bf8
    mov r0, r5
    bl func_0203007c
    b L_021617d0_jp
L_0216177c_jp:
    ldr r0, [r5, #0x48c]
    add r0, r0, #0x1
    str r0, [r5, #0x48c]
    ldr r0, [r5, #0x48c]
    cmp r0, #0x1e
    ble L_021617d0_jp
    mov r1, #0x0
    str r1, [r5, #0x488]
    mov r0, r5
    str r1, [r5, #0x48c]
    add r4, r5, #0xac
    mov r3, #0x5
    mov r2, #0x12
    swpb r3, r3, [r4]
    bl func_02047bf8
    mov r0, r5
    bl func_0203007c
    b L_021617d0_jp
L_021617c4_jp:
    mov r0, r5
    mov r1, #0x314
    bl func_02040934
L_021617d0_jp:
    add r0, r5, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x96
    bne L_02161810_jp
    mov r0, #0x4
    str r0, [r5, #0x488]
    mov r1, #0x0
    mov r0, r5
    str r1, [r5, #0x48c]
    add r4, r5, #0xac
    mov r3, #0x5
    mov r2, #0x11
    swpb r3, r3, [r4]
    bl func_02047bf8
    mov r0, r5
    bl func_02030018
L_02161810_jp:
    add r0, r5, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0xc8
    bhi L_02161858_jp
    cmp r0, #0x96
    addls sp, sp, #0x4
    ldmlsfd sp!, {r4, r5, lr}
    bxls lr
    ldrsb r0, [r5, #0xb9]
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldrsb r0, [r5, #0xba]
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
L_02161858_jp:
    ldrsh r0, [r5, #0xf0]
    cmp r0, #0x4d
    beq L_021618dc_jp
    cmp r0, #0x4e
    beq L_02161878_jp
    cmp r0, #0x4f
    beq L_02161948_jp
    b L_02161960_jp
L_02161878_jp:
    ldrb r0, [r5, #0xc4]
    cmp r0, #0x1
    beq L_02161894_jp
    cmp r0, #0x2
    beq L_021618ac_jp
    cmp r0, #0x3
    beq L_021618c4_jp
L_02161894_jp:
    ldr r1, =0x47f
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021618ac_jp:
    mov r0, r5
    mov r1, #0x480
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021618c4_jp:
    ldr r1, =0x481
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021618dc_jp:
    mov r0, r5
    bl func_02032b7c
    bl func_0211cc70
    cmp r0, #0x0
    beq L_02161934_jp
    ldrsb r0, [r5, #0xce]
    cmp r0, #0x1
    beq L_02161910_jp
    cmp r0, #0x2
    beq L_02161918_jp
    cmp r0, #0x3
    beq L_02161924_jp
    b L_02161928_jp
L_02161910_jp:
    bl func_ov003_02156d4c
    b L_02161928_jp
L_02161918_jp:
    mov r0, #0x1
    bl func_ov003_02156d84
    b L_02161928_jp
L_02161924_jp:
    bl func_ov003_02156d14
L_02161928_jp:
    add r1, r5, #0xce
    mov r0, #0x0
    swpb r0, r0, [r1]
L_02161934_jp:
    mov r0, r5
    bl func_02039294
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02161948_jp:
    ldr r1, =0x488
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02161960_jp:
    mov r0, r5
    bl func_02039294
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
