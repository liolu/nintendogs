#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_02031820();
extern void func_02031a70();
extern void func_02033198();
extern void func_020377e8();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_02098c44();
extern void func_02098cb0();
extern void func_0209924c();
extern void func_020cdbf8();
extern void func_020cdcec();
extern void func_ov002_02180bf8();
extern void func_ov002_02186c30();
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_021806d0(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    ldr r2, =data_0214a670
    ldr r1, =0x444
    mov r4, r0
    ldr r0, [r2, #0x0]
    add r1, r4, r1
    add r2, r4, #0x378
    bl func_020cdcec
    ldr r0, =0x444
    add r2, sp, #0x0
    add r0, r4, r0
    add r1, r4, #0x360
    bl func_0209924c
    ldr r3, [sp, #0x8]
    ldr r6, [sp, #0x0]
    smull r2, r1, r3, r3
    mov r3, #0x800
    adds r5, r2, r3
    smull r2, ip, r6, r6
    adc r1, r1, #0x0
    adds lr, r2, r3
    mov r2, r5, lsr #0xc
    ldr r0, [sp, #0x4]
    adc ip, ip, #0x0
    smull r6, r5, r0, r0
    adds r3, r6, r3
    mov r6, lr, lsr #0xc
    adc r0, r5, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r0, lsl #0x14
    orr r6, r6, ip, lsl #0x14
    orr r2, r2, r1, lsl #0x14
    add r1, r6, r3
    mov r0, r4
    add r6, r2, r1
    bl func_02031a70
    ldr r1, =0x19a0
    mov r2, #0x0
    umull r5, r3, r0, r1
    mla r3, r0, r2, r3
    mov r0, r0, asr #0x1f
    mla r3, r0, r1, r3
    mov r0, #0x800
    adds r2, r5, r0
    adc r1, r3, #0x0
    mov r5, r2, lsr #0xc
    orr r5, r5, r1, lsl #0x14
    smull r2, r1, r5, r5
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r6, r1
    bge L_02181994_jp
    mov r0, r6
    bl func_02098c44
    mov r1, r0
    mov r0, r5
    bl func_02098cb0
    ldr r3, =0x444
    add r1, sp, #0x0
    add r2, r4, #0x360
    add r3, r4, r3
    bl func_01ff832c
L_02181994_jp:
    ldr r0, =0x444
    add r3, r4, #0x3d8
    add r0, r4, r0
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    bl func_ov002_02180bf8
    ldrsb r0, [r4, #0xae]
    cmp r0, #0x1
    beq L_021819d8_jp
    cmp r0, #0x2
    beq L_02181a08_jp
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02047bf8
    b L_02181a30_jp
L_021819d8_jp:
    add r0, r4, #0x100
    ldrsh r1, [r0, #0x50]
    ldr r2, =0x15d
    cmp r1, r2
    beq L_02181a30_jp
    ldr r0, =0x15e
    cmp r1, r0
    beq L_02181a30_jp
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    b L_02181a30_jp
L_02181a08_jp:
    add r0, r4, #0x100
    ldrsh r0, [r0, #0x50]
    ldr r2, =0x15f
    cmp r0, r2
    beq L_02181a30_jp
    cmp r0, #0x160
    beq L_02181a30_jp
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
L_02181a30_jp:
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_02181b08_jp
    mov r0, r4
    bl func_02031a70
    mov r5, r0
    mov r0, r4
    bl func_02031a70
    smull r2, r1, r0, r5
    mov r0, #0x800
    adds r2, r2, r0
    adc r1, r1, #0x0
    mov r5, r2, lsr #0xc
    orr r5, r5, r1, lsl #0x14
    ldr r1, =0x802
    ldr r3, =data_0214a670
    umull r2, r6, r5, r1
    adds ip, r2, r0
    mov r2, #0x0
    mla r6, r5, r2, r6
    mov r2, r5, asr #0x1f
    mla r6, r2, r1, r6
    ldr r0, [r3, #0x0]
    adc r3, r6, #0x0
    mov r2, ip, lsr #0xc
    add r1, r4, #0x378
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    beq L_02181b08_jp
    mov r0, #0x0
    str r0, [r4, #0x498]
    ldr r1, [r4, #0x49c]
    ldr r0, =data_021554c8
    add r1, r1, #0x1
    str r1, [r4, #0x49c]
    ldr r0, [r0, #0x0]
    ldr r1, [r4, #0x4a0]
    ldr r2, [r0, #0x94]
    ldr r0, =data_021554c8
    cmp r2, #0x0
    rsble r2, r2, #0x0
    add r1, r1, r2
    str r1, [r4, #0x4a0]
    ldr r0, [r0, #0x0]
    ldr r1, [r0, #0x98]
    ldr r0, [r4, #0x4a0]
    cmp r1, #0x0
    rsble r1, r1, #0x0
    add r0, r0, r1
    str r0, [r4, #0x4a0]
    b L_02181b14_jp
L_02181b08_jp:
    ldr r0, [r4, #0x498]
    add r0, r0, #0x1
    str r0, [r4, #0x498]
L_02181b14_jp:
    mov r0, r4
    mov r1, #0x5
    mov r2, #0xa
    bl func_02031820
    mov r0, r4
    mov r1, #0x1
    bl func_ov002_02186c30
    ldr r1, =data_021554c8
    add r0, r4, #0x100
    mov r2, #0x0
    strh r2, [r0, #0x2a]
    ldr r0, [r1, #0x0]
    ldr r1, [r0, #0x98]
    ldr r0, [r0, #0x94]
    cmp r1, #0x0
    rsble r1, r1, #0x0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    add r0, r0, r1
    cmp r0, #0x2
    addgt r0, r4, #0x100
    movgt r1, #0xc
    strgth r1, [r0, #0x2c]
    bgt L_02181b88_jp
    add r0, r4, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_02181b88_jp:
    add r1, r4, #0xa2
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, [r4, #0x498]
    cmp r0, #0x5
    ble L_02181bb8_jp
    mov r0, r4
    mov r1, #0xec
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02181bb8_jp:
    mov r0, r4
    bl func_020377e8
    cmp r0, #0x0
    addne sp, sp, #0x10
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, r4
    mov r1, #0x0
    bl func_02033198
    cmp r0, #0x0
    addne sp, sp, #0x10
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    ldrsb r1, [r4, #0xa4]
    cmp r1, #0x1
    bne L_02181ca0_jp
    ldr r0, [r4, #0x49c]
    cmp r0, #0x3c
    ble L_02181ca0_jp
    ldrsb r0, [r4, #0xae]
    mov r1, #0x0
    cmp r0, #0x6
    addls pc, pc, r0, lsl #0x2
    b L_02181c34_jp
L_02181c18_jp:
    b L_02181c34_jp
    b L_02181c74_jp
    b L_02181c78_jp
    b L_02181c34_jp
    b L_02181c34_jp
    b L_02181c74_jp
    b L_02181c78_jp
L_02181c34_jp:
    ldr r2, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r2, #0x0]
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r2, [r3, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02181c70_jp
    cmp r0, #0x1
    moveq r1, #0x1
    b L_02181c7c_jp
L_02181c70_jp:
    mov r1, #0x0
L_02181c74_jp:
    b L_02181c7c_jp
L_02181c78_jp:
    mov r1, #0x1
L_02181c7c_jp:
    ldr r2, =0x3a2
    mov r0, r4
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02181ca0_jp:
    ldr r0, [r4, #0x49c]
    cmp r0, #0xc8
    addle sp, sp, #0x10
    ldmlefd sp!, {r4, r5, r6, lr}
    bxle lr
    cmp r1, #0x1
    beq L_02181ce4_jp
    cmp r1, #0x4
    beq L_02181cd4_jp
    cmp r1, #0x5
    bne L_02181cdc_jp
    mov r0, #0x0
    b L_02181ce8_jp
L_02181cd4_jp:
    mov r0, #0x1
    b L_02181ce8_jp
L_02181cdc_jp:
    mov r0, #0x2
    b L_02181ce8_jp
L_02181ce4_jp:
    mov r0, #0x3
L_02181ce8_jp:
    ldrsb r2, [r4, #0xae]
    mov r1, #0x0
    cmp r2, #0x6
    addls pc, pc, r2, lsl #0x2
    b L_02181d18_jp
L_02181cfc_jp:
    b L_02181d18_jp
    b L_02181d58_jp
    b L_02181d5c_jp
    b L_02181d18_jp
    b L_02181d18_jp
    b L_02181d58_jp
    b L_02181d5c_jp
L_02181d18_jp:
    ldr r3, =data_0214a674
    ldr r2, =0x10dcd
    ldr r5, [r3, #0x0]
    ldr r3, [r5, #0x0]
    mul r2, r3, r2
    add r3, r2, #0x1
    mov r2, r3, lsl #0x10
    mov r2, r2, lsr #0x1f
    mov r2, r2, lsl #0x10
    str r3, [r5, #0x0]
    movs r2, r2, lsr #0x10
    beq L_02181d54_jp
    cmp r2, #0x1
    moveq r1, #0x1
    b L_02181d60_jp
L_02181d54_jp:
    mov r1, #0x0
L_02181d58_jp:
    b L_02181d60_jp
L_02181d5c_jp:
    mov r1, #0x1
L_02181d60_jp:
    mov r0, r0, lsl #0x1
    add r0, r0, #0x39c
    add r0, r1, r0
    mov r1, r0, lsl #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
