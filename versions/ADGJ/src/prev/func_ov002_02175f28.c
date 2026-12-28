#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202c748();
extern void func_0203067c();
extern void func_02030730();
extern void func_02031a64();
extern void func_02031de0();
extern void func_02031f28();
extern void func_02032b7c();
extern void func_02033cc4();
extern void func_02033ecc();
extern void func_02035e38();
extern void func_0203d650();
extern void func_0203ebe0();
extern void func_0203ec0c();
extern void func_02040934();
extern void func_02041954();
extern void func_02041a0c();
extern void func_02042870();
extern void func_02047c30();
extern void func_02099490();
extern void func_0206b85c();
extern void func_ov002_0218661c();
extern void func_ov002_02187224();
extern void func_ov002_0218775c();
extern char data_02126ac8[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_02175f28(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x10
    mov r9, r0
    mov r4, r1
    mov r5, r2
    mov r10, r3
    bl func_02042870
    mov r0, r9
    add r1, r9, #0x278
    bl func_02031de0
    add r1, sp, #0x0
    mov r0, r9
    add r2, r9, #0x3d8
    bl func_02031f28
    mov r0, r9
    mov r1, #0x300
    bl func_02040934
    ldr r1, [sp, #0x0]
    ldr r0, [r9, #0x2a0]
    ldr r2, [sp, #0x8]
    sub r7, r1, r0
    ldr r0, [r9, #0x2a8]
    mov r1, #0x800
    sub r6, r2, r0
    smull r2, r0, r7, r7
    adds r3, r2, r1
    adc r2, r0, #0x0
    mov r0, r3, lsr #0xc
    orr r0, r0, r2, lsl #0x14
    smull r3, r2, r6, r6
    adds r3, r3, r1
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    add r8, r0, r2
    cmp r10, #0x0
    beq L_021772c8_jp
    mov r0, r9
    mov r1, r4
    bl func_0203ec0c
    cmp r0, #0x0
    beq L_021772c8_jp
    mov r0, r9
    mov r1, r5
    bl func_0203ebe0
    cmp r0, #0x0
    beq L_021772c8_jp
    ldrsb r0, [r9, #0xa4]
    cmp r0, #0x4
    beq L_021771b8_jp
    cmp r0, #0x5
    bne L_021771f0_jp
L_021771b8_jp:
    mov r0, r9
    bl func_02031a64
    mov r1, #0x60
    mov r3, #0x0
    umull r5, r4, r0, r1
    mov r2, #0x800
    adds r2, r5, r2
    mla r4, r0, r3, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r1, r4
    adc r0, r4, #0x0
    mov r5, r2, lsr #0xc
    orr r5, r5, r0, lsl #0x14
    b L_02177224_jp
L_021771f0_jp:
    mov r0, r9
    bl func_02031a64
    mov r1, #0x11c
    mov r3, #0x0
    umull r5, r4, r0, r1
    mov r2, #0x800
    adds r2, r5, r2
    mla r4, r0, r3, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r1, r4
    adc r0, r4, #0x0
    mov r5, r2, lsr #0xc
    orr r5, r5, r0, lsl #0x14
L_02177224_jp:
    smull r2, r1, r5, r5
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    strlt r7, [r9, #0x260]
    mov r4, r5, asr #0x1f
    strlt r6, [r9, #0x268]
    blt L_021772c8_jp
    mov r0, r7
    mov r1, r6
    bl func_02099490
    mov r0, r0, asr #0x4
    mov r1, r0, lsl #0x1
    ldr r6, =data_02126ac8
    mov r0, r1, lsl #0x1
    ldrsh r3, [r6, r0]
    add r2, r1, #0x1
    mov r1, #0x800
    umull r0, r7, r3, r5
    adds r0, r0, r1
    mla r7, r3, r4, r7
    mov r3, r3, asr #0x1f
    mla r7, r3, r5, r7
    adc r3, r7, #0x0
    mov r0, r0, lsr #0xc
    orr r0, r0, r3, lsl #0x14
    str r0, [r9, #0x260]
    mov r0, r2, lsl #0x1
    ldrsh r0, [r6, r0]
    umull r3, r2, r0, r5
    adds r1, r3, r1
    mla r2, r0, r4, r2
    mov r0, r0, asr #0x1f
    mla r2, r0, r5, r2
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r9, #0x268]
L_021772c8_jp:
    add r0, r9, #0x100
    mov r1, #0x1
    strh r1, [r0, #0x2a]
    mov r1, #0x0
    strh r1, [r0, #0x2c]
    ldrsb r0, [r9, #0xa7]
    cmp r0, #0x1
    addeq r1, r9, #0xac
    moveq r0, #0x17
    swpeqb r0, r0, [r1]
    beq L_0217731c_jp
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    ldrnesb r0, [sp, #0x38]
    addne r1, r9, #0xac
    swpneb r0, r0, [r1]
    addeq r1, r9, #0xac
    ldreqsb r0, [sp, #0x3c]
    swpeqb r0, r0, [r1]
L_0217731c_jp:
    ldrsb r0, [r9, #0xa4]
    mov r4, #0x0
    cmp r0, #0x3
    ldreq r0, [r9, #0x4ac]
    addeq r0, r0, #0x2
    streq r0, [r9, #0x4ac]
    ldrne r0, [r9, #0x4ac]
    addne r0, r0, #0x1
    strne r0, [r9, #0x4ac]
    ldrsh r0, [r9, #0xf0]
    cmp r0, #0x1
    bne L_02177368_jp
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    mov r0, r9
    movne r4, #0x1
    bl func_02032b7c
L_02177368_jp:
    cmp r4, #0x0
    beq L_021773f4_jp
    mov r0, r9
    bl func_02041954
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021775e0_jp
L_02177384_jp:
    b L_02177394_jp
    b L_021773ac_jp
    b L_021773c4_jp
    b L_021773dc_jp
L_02177394_jp:
    ldr r1, =0x30a
    mov r0, r9
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021773ac_jp:
    mov r0, r9
    mov r1, #0x30c
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021773c4_jp:
    ldr r1, =0x30d
    mov r0, r9
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021773dc_jp:
    ldr r1, =0x30e
    mov r0, r9
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021773f4_jp:
    mov r0, r9
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    beq L_0217741c_jp
    mov r0, r9
    bl func_ov002_0218661c
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_0217741c_jp:
    mov r0, r9
    mov r1, #0x1
    bl func_02035e38
    cmp r0, #0x0
    addne sp, sp, #0x10
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxne lr
    ldr r0, [sp, #0x30]
    cmp r0, #0x0
    beq L_02177474_jp
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_02177474_jp
    mov r0, r9
    mov r1, #0x1
    bl func_02033cc4
    cmp r0, #0x0
    addne sp, sp, #0x10
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxne lr
L_02177474_jp:
    mov r0, r9
    bl func_02030730
    cmp r0, #0x0
    bne L_02177494_jp
    mov r0, r9
    bl func_0203067c
    cmp r0, #0x0
    beq L_02177544_jp
L_02177494_jp:
    mov r0, r9
    bl func_02041a0c
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021774f4_jp
L_021774a8_jp:
    b L_021774b8_jp
    b L_021774c8_jp
    b L_021774d8_jp
    b L_021774e8_jp
L_021774b8_jp:
    ldr r1, =0x30f
    mov r0, r9
    bl func_02047c30
    b L_021774f4_jp
L_021774c8_jp:
    ldr r1, =0x311
    mov r0, r9
    bl func_02047c30
    b L_021774f4_jp
L_021774d8_jp:
    ldr r1, =0x312
    mov r0, r9
    bl func_02047c30
    b L_021774f4_jp
L_021774e8_jp:
    ldr r1, =0x313
    mov r0, r9
    bl func_02047c30
L_021774f4_jp:
    ldrsh r0, [r9, #0xf0]
    cmp r0, #0x1
    bne L_02177514_jp
    mov r0, r9
    bl func_02032b7c
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02177514_jp:
    mov r0, r9
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    mov r0, r9
    bl func_02032b7c
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02177544_jp:
    mov r0, r9
    bl func_02033ecc
    cmp r0, #0x0
    beq L_0217757c_jp
    ldr r1, =0x35a
    mov r2, #0x0
    mov r0, r9
    str r2, [r9, #0x4ac]
    bl func_02047c30
    mov r0, r9
    bl func_0203d650
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_0217757c_jp:
    bl func_0206b85c
    cmp r0, #0x0
    bne L_021775a0_jp
    ldr r1, =0x35e
    mov r0, r9
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021775a0_jp:
    cmp r10, #0x0
    bne L_021775c4_jp
    cmp r8, #0x400
    ble L_021775c4_jp
    mov r0, r9
    bl func_ov002_02187224
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021775c4_jp:
    ldr r0, [sp, #0x34]
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    mov r0, r9
    bl func_ov002_0218775c
L_021775e0_jp:
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
