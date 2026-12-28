#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02030018();
extern void func_020304cc();
extern void func_02030580();
extern void func_02031a64();
extern void func_02032064();
extern void func_020392d8();
extern void func_0203edcc();
extern void func_0203f798();
extern void func_0203f96c();
extern void func_0203fa68();
extern void func_02040034();
extern void func_02040934();
extern void func_02042854();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_02071654();
extern void func_ov002_02194d80();
extern char data_021554b0[];
// clang-format off
asm void func_ov002_0218ce38(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r5, r0
    bl func_0203f96c
    movs r6, r0
    beq L_0218e10c_jp
    add r0, r6, #0xbc
    add r4, r5, #0x26c
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    add r3, r5, #0x3d8
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r5
    bl func_02042854
    ldr r1, =0x312
    mov r0, r5
    bl func_02040934
    mov r0, r5
    mov r1, r4
    bl func_02040034
    ldr r1, [r5, #0x488]
    mov r4, r0
    cmp r1, #0x0
    ldr r6, [r6, #0xf8]
    beq L_0218e0b4_jp
    mov r0, r5
    bl func_02031a64
    add r1, r6, #0x10000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r1, r3, r0
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r4, r1
    mov r1, #0x0
    ble L_0218e10c_jp
    mov r0, r5
    mov r2, #0x11
    str r1, [r5, #0x488]
    bl func_02047bf8
    mov r0, r5
    bl func_02030018
    add r1, r5, #0xbc
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_0218e10c_jp
L_0218e0b4_jp:
    mov r0, r5
    bl func_02031a64
    add r1, r6, #0x9000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r1, r3, r0
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r4, r1
    mov r1, #0x0
    bge L_0218e10c_jp
    mov r3, #0x1
    mov r0, r5
    mov r2, r1
    str r3, [r5, #0x488]
    bl func_02047bf8
    mov r0, r5
    bl func_020304cc
    add r1, r5, #0xbc
    mov r0, #0x2
    swpb r0, r0, [r1]
L_0218e10c_jp:
    mov r0, r5
    bl func_0203f96c
    mov r4, r0
    mov r0, r5
    mov r1, #0x0
    mov r2, #0x1
    bl func_02032064
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, r5
    mov r1, r4
    bl func_0203edcc
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r1, [r5, #0x4ac]
    ldr r0, =data_021554b0
    add r1, r1, #0x1
    str r1, [r5, #0x4ac]
    ldr r1, [r0, #0x0]
    ldr r0, =0x8003
    ldrh r1, [r1, #0x0]
    cmp r1, r0
    moveq r0, #0x0
    beq L_0218e21c_jp
    ldrsh r0, [r5, #0xfa]
    cmp r0, #0x23
    moveq r0, #0x0
    beq L_0218e21c_jp
    cmp r4, #0x0
    beq L_0218e1d4_jp
    ldrsh r0, [r4, #0x90]
    cmp r0, #0x0
    beq L_0218e1a0_jp
    cmp r0, #0x2
    bne L_0218e1a8_jp
L_0218e1a0_jp:
    mov r0, #0x1
    b L_0218e1cc_jp
L_0218e1a8_jp:
    ldrsh r0, [r4, #0x94]
    cmp r0, #0x35
    bne L_0218e1c8_jp
    mov r0, r4
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_0218e1cc_jp
L_0218e1c8_jp:
    mov r0, #0x0
L_0218e1cc_jp:
    cmp r0, #0x0
    beq L_0218e1f0_jp
L_0218e1d4_jp:
    mov r0, r5
    mov r1, #0x5d
    bl func_02047c30
    mov r0, r5
    bl func_0203f798
    mov r0, #0x1
    b L_0218e21c_jp
L_0218e1f0_jp:
    mov r0, r5
    mov r1, r4
    bl func_02030580
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_0218e21c_jp
    mov r0, r5
    bl func_020392d8
    mov r0, r5
    bl func_0203f798
    mov r0, #0x1
L_0218e21c_jp:
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    cmp r4, #0x0
    beq L_0218e254_jp
    mov r0, r5
    mov r1, r4
    bl func_0203fa68
    cmp r0, #0x0
    bne L_0218e254_jp
    mov r0, r5
    bl func_ov002_02194d80
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_0218e254_jp:
    add r0, r5, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x64
    ldmlsfd sp!, {r4, r5, r6, lr}
    bxls lr
    mov r0, r5
    bl func_ov002_02194d80
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
