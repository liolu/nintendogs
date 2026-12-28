#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02030018();
extern void func_020304cc();
extern void func_02030580();
extern void func_02031a64();
extern void func_02031a70();
extern void func_02032064();
extern void func_020392d8();
extern void func_0203ec0c();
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
asm void func_ov002_0218cb3c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r6, r0
    mov r5, r1
    bl func_0203f96c
    movs r7, r0
    beq L_0218de0c_jp
    add r0, r7, #0xbc
    add r3, r6, #0x26c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r6
    bl func_02042854
    ldr r1, =0x312
    mov r0, r6
    bl func_02040934
    mov r0, r6
    add r1, r6, #0x26c
    bl func_02040034
    ldr r1, [r6, #0x488]
    mov r4, r0
    cmp r1, #0x0
    ldr r7, [r7, #0xf8]
    beq L_0218ddb4_jp
    mov r0, r6
    bl func_02031a64
    add r1, r7, #0x10000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r1, r3, r0
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r4, r1
    mov r1, #0x0
    ble L_0218de0c_jp
    mov r0, r6
    mov r2, #0x11
    str r1, [r6, #0x488]
    bl func_02047bf8
    mov r0, r6
    bl func_02030018
    add r1, r6, #0xbc
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_0218de0c_jp
L_0218ddb4_jp:
    mov r0, r6
    bl func_02031a64
    add r1, r7, #0x9000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r1, r3, r0
    adc r0, r2, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r4, r1
    mov r1, #0x0
    bge L_0218de0c_jp
    mov r3, #0x1
    mov r0, r6
    mov r2, r5
    str r3, [r6, #0x488]
    bl func_02047bf8
    mov r0, r6
    bl func_020304cc
    add r1, r6, #0xbc
    mov r0, #0x2
    swpb r0, r0, [r1]
L_0218de0c_jp:
    ldr r0, [r6, #0x488]
    cmp r0, #0x0
    beq L_0218de64_jp
    mov r0, r6
    mov r1, #0x32
    bl func_0203ec0c
    cmp r0, #0x0
    beq L_0218de64_jp
    mov r0, r6
    bl func_02031a70
    ldr r1, =0x233c
    mov r3, #0x0
    umull r5, r4, r0, r1
    mov r2, #0x800
    adds r2, r5, r2
    mla r4, r0, r3, r4
    mov r0, r0, asr #0x1f
    mla r4, r0, r1, r4
    adc r0, r4, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r6, #0x938]
L_0218de64_jp:
    mov r0, r6
    bl func_0203f96c
    mov r4, r0
    mov r0, r6
    mov r1, #0x0
    mov r2, #0x1
    bl func_02032064
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, r6
    mov r1, r4
    bl func_0203edcc
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r1, [r6, #0x4ac]
    ldr r0, =data_021554b0
    add r1, r1, #0x1
    str r1, [r6, #0x4ac]
    ldr r1, [r0, #0x0]
    ldr r0, =0x8003
    ldrh r1, [r1, #0x0]
    cmp r1, r0
    moveq r0, #0x0
    beq L_0218df7c_jp
    ldrsh r0, [r6, #0xfa]
    cmp r0, #0x23
    moveq r0, #0x0
    beq L_0218df7c_jp
    cmp r4, #0x0
    beq L_0218df34_jp
    ldrsh r0, [r4, #0x90]
    cmp r0, #0x0
    beq L_0218df00_jp
    cmp r0, #0x2
    bne L_0218df08_jp
L_0218df00_jp:
    mov r0, #0x1
    b L_0218df2c_jp
L_0218df08_jp:
    ldrsh r0, [r4, #0x94]
    cmp r0, #0x35
    bne L_0218df28_jp
    mov r0, r4
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_0218df2c_jp
L_0218df28_jp:
    mov r0, #0x0
L_0218df2c_jp:
    cmp r0, #0x0
    beq L_0218df50_jp
L_0218df34_jp:
    mov r0, r6
    mov r1, #0x5d
    bl func_02047c30
    mov r0, r6
    bl func_0203f798
    mov r0, #0x1
    b L_0218df7c_jp
L_0218df50_jp:
    mov r0, r6
    mov r1, r4
    bl func_02030580
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_0218df7c_jp
    mov r0, r6
    bl func_020392d8
    mov r0, r6
    bl func_0203f798
    mov r0, #0x1
L_0218df7c_jp:
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    cmp r4, #0x0
    beq L_0218dfbc_jp
    mov r0, r6
    mov r1, r4
    bl func_0203fa68
    cmp r0, #0x0
    bne L_0218dfbc_jp
    mov r0, r6
    bl func_ov002_02194d80
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0218dfbc_jp:
    add r0, r6, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x64
    addls sp, sp, #0x4
    ldmlsfd sp!, {r4, r5, r6, r7, lr}
    bxls lr
    mov r0, r6
    bl func_ov002_02194d80
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
