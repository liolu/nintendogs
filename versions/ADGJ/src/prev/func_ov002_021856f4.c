#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201dc30();
extern void func_0202b998();
extern void func_0202c748();
extern void func_0202ce3c();
extern void func_02031a70();
extern void func_020327f8();
extern void func_02032b7c();
extern void func_02033198();
extern void func_020331e4();
extern void func_020339e0();
extern void func_02033e44();
extern void func_02035e38();
extern void func_02037374();
extern void func_020377e8();
extern void func_020385b4();
extern void func_0203920c();
extern void func_0203f90c();
extern void func_020475b8();
extern void func_02047c30();
extern void func_020cdbf8();
extern void func_ov002_021867e8();
extern void func_ov002_02186c30();
extern void func_ov002_02186d84();
extern void func_ov002_02188f40();
extern char data_0214a670[];
extern char data_021554b0[];
extern char data_021554c8[];
extern char data_ov002_0219517c[];
// clang-format off
asm void func_ov002_021856f4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0xc
    mov r6, r1
    ldrsb r1, [sp, #0x2c]
    mov r7, r0
    mov r5, r2
    mov r9, r3
    mov r4, #0x7
    bl func_ov002_02186d84
    mov r0, r7
    mov r1, #0x1
    bl func_ov002_02186c30
    mov r0, r7
    bl func_02031a70
    mov r8, r0
    mov r0, r7
    bl func_02031a70
    smull ip, r3, r0, r8
    mov r2, #0x800
    adds ip, ip, r2
    ldr r0, =data_0214a670
    adc r3, r3, #0x0
    mov ip, ip, lsr #0xc
    orr ip, ip, r3, lsl #0x14
    ldr r3, [sp, #0x28]
    ldr r0, [r0, #0x0]
    smull lr, r3, ip, r3
    adds r2, lr, r2
    adc r3, r3, #0x0
    mov r2, r2, lsr #0xc
    mov r1, r9
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    addeq r0, r7, #0x100
    ldreqh r1, [r0, #0x2a]
    addeq r1, r1, #0x1
    streqh r1, [r0, #0x2a]
    addne r0, r7, #0x100
    movne r1, #0x0
    strneh r1, [r0, #0x2a]
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldr r1, [r0, #0x98]
    ldr r0, [r0, #0x94]
    cmp r1, #0x0
    rsble r1, r1, #0x0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    add r0, r0, r1
    cmp r0, #0x2
    addgt r0, r7, #0x100
    ldrgth r1, [r0, #0x2c]
    addgt r1, r1, #0x1
    strgth r1, [r0, #0x2c]
    bgt L_021869a8_jp
    add r0, r7, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_021869a8_jp:
    mov r0, r7
    mov r1, r6
    bl func_ov002_021867e8
    add r0, r7, #0x100
    ldrh r0, [r0, #0x2a]
    cmp r0, #0x2
    addls r1, r7, #0xa2
    movls r0, #0x1
    swplsb r0, r0, [r1]
    addhi r1, r7, #0xa2
    movhi r0, #0x0
    swphib r0, r0, [r1]
    ldr r1, [r7, #0x4ac]
    cmp r6, #0x1
    add r1, r1, #0x1
    add r0, r7, #0x100
    str r1, [r7, #0x4ac]
    ldrh r0, [r0, #0x2c]
    moveq r4, #0x3
    cmp r0, #0x28
    bls L_02186a08_jp
    ldrsb r1, [sp, #0x2c]
    mov r0, r7
    bl func_0201dc30
L_02186a08_jp:
    mov r0, r7
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    beq L_02186a78_jp
    ldr r0, =data_021554b0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x11
    beq L_02186a70_jp
    ldrsh r1, [r7, #0xf0]
    ldrb r2, [r7, #0xc4]
    mov r0, r7
    sub r1, r1, #0xc
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_0202ce3c
    mov r1, r0
    mov r0, r7
    bl func_020475b8
    add r1, r6, #0x1
    mov r0, r7
    and r2, r1, #0xff
    mov r1, #0xe
    bl func_020327f8
    b L_02186a78_jp
L_02186a70_jp:
    mov r0, r7
    bl func_02032b7c
L_02186a78_jp:
    mov r0, r7
    mov r1, r6
    bl func_02035e38
    cmp r0, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
    mov r0, r7
    bl func_0203f90c
    cmp r0, #0x0
    beq L_02186ab4_jp
    mov r0, r7
    bl func_02033e44
    cmp r0, #0x0
    beq L_02186acc_jp
L_02186ab4_jp:
    mov r0, r7
    mov r1, r6
    bl func_ov002_02188f40
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186acc_jp:
    ldrsb r0, [r7, #0x88]
    bl func_0202b998
    cmp r0, #0x0
    beq L_02186af4_jp
    mov r0, r7
    mov r1, r6
    bl func_0203920c
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186af4_jp:
    add r0, r7, #0x100
    ldrh r1, [r0, #0xa]
    cmp r1, #0x2
    bne L_02186b3c_jp
    ldrh r0, [r0, #0x2a]
    cmp r0, #0x0
    beq L_02186b3c_jp
    mov r0, r7
    bl func_020339e0
    ldr r1, =0x13d
    mov r0, r7
    add r1, r6, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186b3c_jp:
    add r0, r7, #0x100
    ldrh r0, [r0, #0x2a]
    cmp r0, #0x14
    bhi L_02186b60_jp
    ldr r1, =0x4000304
    ldrh r1, [r1, #0x0]
    and r1, r1, #0x8000
    movs r1, r1, asr #0xf
    beq L_02186b80_jp
L_02186b60_jp:
    add r0, r6, #0xec
    mov r1, r0, lsl #0x10
    mov r0, r7
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186b80_jp:
    ldr r1, =data_021554c8
    ldr r1, [r1, #0x0]
    ldrh r1, [r1, #0x84]
    ands r1, r1, #0x2
    bne L_02186b9c_jp
    cmp r0, #0x1
    bls L_02186bc0_jp
L_02186b9c_jp:
    mov r0, r7
    mov r1, r6
    mov r2, r5
    mov r3, r4
    bl func_020331e4
    cmp r0, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
L_02186bc0_jp:
    mov r0, r7
    bl func_020377e8
    cmp r0, #0x0
    movne r0, #0x0
    bne L_02186c90_jp
    ldr r1, =data_ov002_0219517c
    ldr r0, [r7, #0x4ac]
    ldrh r5, [r1, #0x0]
    ldrh r4, [r1, #0x2]
    ldrh r3, [r1, #0x4]
    ldrh r2, [r1, #0x6]
    ldrh r1, [r1, #0x8]
    strh r3, [sp, #0x4]
    strh r5, [sp, #0x0]
    strh r4, [sp, #0x2]
    strh r1, [sp, #0x8]
    strh r2, [sp, #0x6]
    ldrsb r2, [r7, #0xa7]
    ldrsb r1, [r7, #0xa4]
    add r3, sp, #0x0
    mov r2, r2, lsl #0x1
    ldrh r2, [r3, r2]
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_02186c68_jp
L_02186c24_jp:
    b L_02186c68_jp
    b L_02186c5c_jp
    b L_02186c5c_jp
    b L_02186c68_jp
    b L_02186c4c_jp
    b L_02186c3c_jp
L_02186c3c_jp:
    add r1, r2, #0x12c
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    b L_02186c68_jp
L_02186c4c_jp:
    add r1, r2, #0x12c
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    b L_02186c68_jp
L_02186c5c_jp:
    sub r1, r2, #0x12c
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
L_02186c68_jp:
    ldr r1, =data_021554b0
    ldr r1, [r1, #0x0]
    ldrh r1, [r1, #0x0]
    cmp r1, #0xa
    subeq r1, r2, #0x12c
    moveq r1, r1, lsl #0x10
    moveq r2, r1, lsr #0x10
    cmp r0, r2
    movgt r0, #0x1
    movle r0, #0x0
L_02186c90_jp:
    cmp r0, #0x0
    beq L_02186d40_jp
    cmp r6, #0x8
    addls pc, pc, r6, lsl #0x2
    b L_02186d28_jp
L_02186ca4_jp:
    b L_02186d28_jp
    b L_02186d28_jp
    b L_02186d28_jp
    b L_02186d28_jp
    b L_02186d28_jp
    b L_02186cc8_jp
    b L_02186ce0_jp
    b L_02186cf8_jp
    b L_02186d10_jp
L_02186cc8_jp:
    ldr r1, =0x381
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186ce0_jp:
    ldr r1, =0x382
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186cf8_jp:
    ldr r1, =0x383
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186d10_jp:
    mov r0, r7
    mov r1, #0x384
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186d28_jp:
    ldr r1, =0x385
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02186d40_jp:
    add r0, r7, #0x100
    ldrh r0, [r0, #0x2a]
    cmp r0, #0x2
    bls L_02186d6c_jp
    mov r0, r7
    mov r1, r6
    bl func_02037374
    cmp r0, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
L_02186d6c_jp:
    add r0, r7, #0x100
    ldrh r2, [r0, #0x2c]
    mov r0, r7
    mov r1, r6
    bl func_020385b4
    cmp r0, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
    mov r0, r7
    mov r1, r6
    bl func_02033198
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
