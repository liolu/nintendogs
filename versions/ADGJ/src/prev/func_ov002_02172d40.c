#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_02031a70();
extern void func_02040934();
extern void func_02042870();
extern void func_02047bf8();
extern void func_0209924c();
extern void func_020cdbf8();
extern void func_020cdcec();
extern void func_ov002_0217466c();
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021520d0[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_02172d40(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x38
    ldr r1, =data_021520d0
    mov r6, r0
    ldr r3, [r1, #0x54]
    ldr r2, [r1, #0x60]
    ldr r1, [r1, #0x6c]
    str r3, [sp, #0x2c]
    str r2, [sp, #0x30]
    str r1, [sp, #0x34]
    mov r5, #0x0
    mov r4, #0x3c
    bl func_02031a70
    ldr r2, =0x1338
    mov r7, r5
    umull r9, r8, r0, r2
    mla r8, r0, r7, r8
    mov r0, r0, asr #0x1f
    mla r8, r0, r2, r8
    mov r3, #0x800
    adds r0, r9, r3
    add r1, sp, #0x2c
    adc r2, r8, #0x0
    mov r0, r0, lsr #0xc
    orr r0, r0, r2, lsl #0x14
    mov r3, r1
    add r2, r6, #0x2f4
    bl func_01ff832c
    ldr r0, =data_0214a670
    add r1, sp, #0x20
    ldr r0, [r0, #0x0]
    add r2, sp, #0x2c
    bl func_020cdcec
    mov r0, r6
    bl func_02031a70
    ldr r7, =0x802
    mov ip, r5
    umull r10, lr, r0, r7
    mov r8, #0x800
    mla lr, r0, ip, lr
    mov r9, r0, asr #0x1f
    mla lr, r9, r7, lr
    adds r8, r10, r8
    ldr r3, [sp, #0x24]
    adc r0, lr, #0x0
    mov r7, r8, lsr #0xc
    orr r7, r7, r0, lsl #0x14
    add r0, r3, r7
    str r0, [sp, #0x24]
    add r1, sp, #0x20
    add r2, sp, #0x2c
    add r0, r6, #0x278
    bl func_0209924c
    ldrsb r0, [r6, #0xba]
    cmp r0, #0x0
    bne L_02174054_jp
    ldr r3, [sp, #0x2c]
    mov r0, #0x800
    smull r2, r1, r3, r3
    adds r2, r2, r0
    mov r0, r6
    adc r1, r1, #0x0
    mov r7, r2, lsr #0xc
    orr r7, r7, r1, lsl #0x14
    ldr r8, [sp, #0x34]
    bl func_02031a70
    ldr r1, =0x1004
    mov r2, r5
    umull ip, r9, r0, r1
    mla r9, r0, r2, r9
    mov r3, r0, asr #0x1f
    smull lr, r0, r8, r8
    mov r2, #0x800
    adds lr, lr, r2
    adc r8, r0, #0x0
    mov r0, lr, lsr #0xc
    adds r2, ip, r2
    mla r9, r3, r1, r9
    orr r0, r0, r8, lsl #0x14
    adc r1, r9, #0x0
    mov r2, r2, lsr #0xc
    add r0, r7, r0
    orr r2, r2, r1, lsl #0x14
    cmp r0, r2
    ble L_0217406c_jp
L_02174054_jp:
    mov r0, r6
    bl func_02042870
    add r0, sp, #0x20
    add r3, r6, #0x278
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
L_0217406c_jp:
    add r0, sp, #0x20
    add r3, r6, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, =data_021554c8
    ldr r1, [r0, #0x0]
    ldrh r0, [r1, #0x84]
    ands r0, r0, #0x1
    beq L_02174184_jp
    ldrsh r1, [r1, #0x88]
    mov r4, #0x12c
    cmp r1, #0x14
    ble L_021740b4_jp
    mov r0, r6
    mov r1, #0x0
    mov r2, #0x85
    bl func_02047bf8
    b L_021740e4_jp
L_021740b4_jp:
    mvn r0, #0x27
    cmp r1, r0
    ble L_021740d4_jp
    mov r0, r6
    mov r1, #0x0
    mov r2, #0x86
    bl func_02047bf8
    b L_021740e4_jp
L_021740d4_jp:
    mov r0, r6
    mov r1, #0x0
    mov r2, #0x87
    bl func_02047bf8
L_021740e4_jp:
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_02174174_jp
    mov r0, r6
    bl func_02031a70
    mov r7, r0
    mov r0, r6
    bl func_02031a70
    smull r2, r1, r0, r7
    mov r3, #0x800
    adds r2, r2, r3
    adc r0, r1, #0x0
    mov ip, r2, lsr #0xc
    orr ip, ip, r0, lsl #0x14
    ldr r2, =0x1806
    ldr r0, =data_0214a670
    mov r7, #0x0
    umull r9, lr, ip, r2
    mla lr, ip, r7, lr
    mov r8, ip, asr #0x1f
    mla lr, r8, r2, lr
    adds r2, r9, r3
    ldr r0, [r0, #0x0]
    adc r3, lr, #0x0
    mov r2, r2, lsr #0xc
    add r1, r6, #0x2f4
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    addne r1, r6, #0xac
    movne r0, #0x10
    swpneb r0, r0, [r1]
    movne r5, #0x1
    bne L_021741a0_jp
L_02174174_jp:
    add r1, r6, #0xac
    mov r0, #0x7
    swpb r0, r0, [r1]
    b L_021741a0_jp
L_02174184_jp:
    mov r1, #0x0
    mov r0, r6
    mov r2, r1
    bl func_02047bf8
    add r1, r6, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
L_021741a0_jp:
    mov r0, r6
    mov r1, #0x300
    bl func_02040934
    add r0, r6, #0x100
    ldrh r0, [r0, #0xa]
    mov r2, #0x0
    cmp r0, #0x28
    bls L_021741f8_jp
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r1, r4, r1
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    movs r0, r1, lsr #0x10
    moveq r2, #0x1
L_021741f8_jp:
    mov r1, #0x0
    str r1, [sp, #0x0]
    mov r3, #0x1
    str r3, [sp, #0x4]
    str r5, [sp, #0x8]
    str r2, [sp, #0xc]
    str r1, [sp, #0x10]
    str r1, [sp, #0x14]
    mov r0, #0x3
    str r0, [sp, #0x18]
    mov r0, r6
    str r1, [sp, #0x1c]
    mov r2, #0x1f8
    bl func_ov002_0217466c
    ldrsb r0, [r6, #0xac]
    cmp r0, #0x10
    addeq r1, r6, #0xa2
    moveq r0, #0x1
    swpeqb r0, r0, [r1]
    addne r1, r6, #0xa2
    movne r0, #0x0
    swpneb r0, r0, [r1]
    add sp, sp, #0x38
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
