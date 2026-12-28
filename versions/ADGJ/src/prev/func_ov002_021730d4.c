#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_0202fd98();
extern void func_0202fdb4();
extern void func_02031a70();
extern void func_0203e600();
extern void func_0203eb18();
extern void func_0203ec38();
extern void func_02040934();
extern void func_02042870();
extern void func_02043080();
extern void func_020430dc();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0204dfa8();
extern void func_020cdbf8();
extern void func_020cdcec();
extern void func_020cdd24();
extern void func_0206b570();
extern void func_0206b878();
extern void func_ov002_0217466c();
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021520d0[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_021730d4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x30
    mov r5, r0
    mov r4, #0x1
    bl func_02042870
    ldr r0, =data_0214a670
    add r1, r5, #0x278
    ldr r0, [r0, #0x0]
    bl func_020cdd24
    cmp r0, #0x0
    beq L_02174390_jp
    ldr r1, =data_021520d0
    mov r0, r5
    ldr r3, [r1, #0x54]
    ldr r2, [r1, #0x60]
    ldr r1, [r1, #0x6c]
    str r3, [sp, #0x20]
    str r2, [sp, #0x24]
    str r1, [sp, #0x28]
    bl func_02031a70
    ldr r2, =0x19a
    mov ip, #0x0
    umull r7, r6, r0, r2
    mla r6, r0, ip, r6
    mov r0, r0, asr #0x1f
    mov r3, #0x800
    mla r6, r0, r2, r6
    adds r3, r7, r3
    add r1, sp, #0x20
    mov r0, r3, lsr #0xc
    adc r2, r6, #0x0
    orr r0, r0, r2, lsl #0x14
    mov r3, r1
    add r2, r5, #0x300
    bl func_01ff832c
    ldr r0, =data_0214a670
    add r2, sp, #0x20
    ldr r0, [r0, #0x0]
    add r1, r5, #0x3d8
    bl func_020cdcec
    mov r0, r5
    bl func_02031a70
    ldr r2, =0x802
    mov r6, #0x0
    umull r8, r7, r0, r2
    mov r3, #0x800
    mla r7, r0, r6, r7
    mov lr, r0, asr #0x1f
    mla r7, lr, r2, r7
    adds r3, r8, r3
    ldr r1, [r5, #0x3dc]
    adc r0, r7, #0x0
    mov r2, r3, lsr #0xc
    orr r2, r2, r0, lsl #0x14
    add r0, r1, r2
    ldr ip, =data_021554c8
    str r0, [r5, #0x3dc]
    ldr r0, [ip, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x2
    strne r6, [r5, #0x474]
    strne r6, [r5, #0x478]
    b L_021743a0_jp
L_02174390_jp:
    add r0, r5, #0x278
    add r3, r5, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
L_021743a0_jp:
    mov r0, r5
    mov r1, #0x300
    bl func_02040934
    add r0, r5, #0x100
    ldrsh r2, [r0, #0x50]
    ldr r1, =0x111
    cmp r2, r1
    bne L_02174484_jp
    ldrh r0, [r0, #0xa]
    cmp r0, #0x78
    bls L_021745b0_jp
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_021745b0_jp
    mov r0, r5
    bl func_02031a70
    mov r6, r0
    mov r0, r5
    bl func_02031a70
    smull r2, r1, r0, r6
    mov r0, #0x800
    adds r2, r2, r0
    adc r1, r1, #0x0
    mov r6, r2, lsr #0xc
    orr r6, r6, r1, lsl #0x14
    ldr r3, =0x802
    mov ip, #0x0
    umull r2, lr, r6, r3
    mla lr, r6, ip, lr
    mov r6, r6, asr #0x1f
    adds r2, r2, r0
    mla lr, r6, r3, lr
    ldr r1, =data_0214a670
    mov r2, r2, lsr #0xc
    ldr r0, [r1, #0x0]
    adc r3, lr, #0x0
    add r1, r5, #0x300
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    beq L_021745b0_jp
    ldr r2, =0x165
    mov r0, r5
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r5
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r5
    bl func_0202fd98
    add r1, r5, #0xac
    mov r0, #0x8
    swpb r0, r0, [r1]
    b L_021745b0_jp
L_02174484_jp:
    bl func_0206b878
    ldrsb r1, [r5, #0x88]
    cmp r1, r0
    bne L_02174564_jp
    bl func_0204dfa8
    ldrsb r1, [r5, #0x88]
    cmp r1, r0
    bne L_02174564_jp
    mov r0, r5
    mov r1, #0x1b
    bl func_0203ec38
    cmp r0, #0x0
    beq L_02174564_jp
    mov r0, r5
    bl func_02031a70
    mov r6, r0
    mov r0, r5
    bl func_02031a70
    smull r2, r1, r0, r6
    mov r0, #0x800
    adds r2, r2, r0
    adc r1, r1, #0x0
    mov lr, r2, lsr #0xc
    orr lr, lr, r1, lsl #0x14
    ldr r3, =0x802
    mov ip, #0x0
    umull r2, r6, lr, r3
    mla r6, lr, ip, r6
    mov ip, lr, asr #0x1f
    adds r2, r2, r0
    mla r6, ip, r3, r6
    ldr r1, =data_0214a670
    mov r2, r2, lsr #0xc
    ldr r0, [r1, #0x0]
    adc r3, r6, #0x0
    add r1, r5, #0x300
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    beq L_02174564_jp
    mov r0, r5
    bl func_020430dc
    cmp r0, #0x0
    beq L_02174548_jp
    ldrsb r1, [r5, #0x88]
    mov r0, #0x4
    bl func_0206b570
    mov r0, r5
    bl func_02043080
L_02174548_jp:
    mov r2, #0x0
    mov r0, r5
    mov r1, #0x3a8
    str r2, [r5, #0x4b0]
    bl func_02047c30
    mov r4, #0x0
    b L_021745b0_jp
L_02174564_jp:
    mov r0, r5
    bl func_0203eb18
    cmp r0, #0x0
    beq L_021745b0_jp
    ldr r2, =0x111
    mov r0, r5
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r5
    bl func_0203e600
    mov r2, r0
    mov r0, r5
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r5
    bl func_0202fdb4
    add r1, r5, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
L_021745b0_jp:
    add r0, r5, #0x100
    ldrh r0, [r0, #0xa]
    mov r2, #0x0
    cmp r0, #0x64
    bls L_02174600_jp
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x3c
    ldr ip, [r0, #0x0]
    mul r1, ip, r1
    add ip, r1, #0x1
    mov r1, ip, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    str ip, [r0, #0x0]
    movs r0, r1, lsr #0x10
    moveq r2, #0x1
L_02174600_jp:
    mov r1, #0x0
    str r1, [sp, #0x0]
    mov r0, #0x1
    str r0, [sp, #0x4]
    str r1, [sp, #0x8]
    str r2, [sp, #0xc]
    mov r0, #0x30
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    mov r0, #0x3
    str r0, [sp, #0x18]
    mov r0, r5
    mov r3, r4
    mov r2, #0x1f8
    str r1, [sp, #0x1c]
    bl func_ov002_0217466c
    add sp, sp, #0x30
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
