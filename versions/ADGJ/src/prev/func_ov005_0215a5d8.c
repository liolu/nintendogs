#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201349c();
extern void func_02013804();
extern void func_02015d64();
extern void func_0202e9ac();
extern void func_0202f754();
extern void func_02030018();
extern void func_0203007c();
extern void func_020304cc();
extern void func_0203178c();
extern void func_02031a64();
extern void func_0203be4c();
extern void func_0203ea20();
extern void func_0203eb18();
extern void func_0203f948();
extern void func_02040934();
extern void func_02042854();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0209924c();
extern void func_020cdbf8();
extern void func_ov005_0215ab0c();
extern void func_ov005_0215b234();
extern void func_ov005_0215bda0();
extern char data_0214a66c[];
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021554c8[];
// clang-format off
asm void func_ov005_0215a5d8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x10
    mov r9, r0
    mov r8, r1
    mov r10, r2
    mov r7, r3
    bl func_0203f948
    movs r6, r0
    beq L_02150dfc
    ldr r1, [r6, #0x2c]
    ldr r0, [r6, #0x30]
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02015d64
    cmp r0, #0x0
    beq L_02150dfc
    ldr r1, =data_0214a66c
    ldr r2, [r0, #0x20]
    ldr r1, [r1, #0x0]
    mov r0, #0x24
    smulbb r0, r2, r0
    ldr r1, [r1, #0x18]
    adds r5, r1, r0
    movne r0, #0x1
    bne L_02150e00
L_02150dfc:
    mov r0, #0x0
L_02150e00:
    cmp r0, #0x0
    beq L_02150e84
    ldrsh r0, [r5, #0x2]
    cmp r7, #0x0
    movlt r7, #0x0
    cmp r7, r0
    subge r1, r0, #0x1
    movge r1, r1, lsl #0x10
    movge r7, r1, asr #0x10
    ldr r1, [r6, #0x34]
    cmp r1, #0x0
    bne L_02150e50
    ldr r0, =data_0214a66c
    ldrsh r1, [r5, #0x0]
    ldr r2, [r0, #0x0]
    mov r0, #0x44
    ldr r2, [r2, #0x1c]
    add r1, r1, r7
    smlabb r4, r1, r0, r2
    b L_02150e7c
L_02150e50:
    cmp r1, #0x1
    bne L_02150e7c
    ldrsh r3, [r5, #0x0]
    ldr r2, =data_0214a66c
    mov r1, #0x44
    ldr r2, [r2, #0x0]
    add r0, r3, r0
    sub r0, r0, #0x1
    ldr r2, [r2, #0x1c]
    sub r0, r0, r7
    smlabb r4, r0, r1, r2
L_02150e7c:
    mov r0, #0x1
    b L_02150e88
L_02150e84:
    mov r0, #0x0
L_02150e88:
    cmp r0, #0x0
    beq L_0215129c
    ldr r0, =data_0214a670
    mov r1, r4
    ldr r0, [r0, #0x0]
    mov r2, #0x19000
    bl func_020cdbf8
    ldr r1, [r9, #0x490]
    mov r5, r0
    cmp r1, #0x3
    addls pc, pc, r1, lsl #0x2
    b L_021512a4
L_02150eb8:
    b L_02150ec8
    b L_021510f4
    b L_021511ac
    b L_02151258
L_02150ec8:
    add r3, r9, #0x26c
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r9
    bl func_02042854
    mov r0, r9
    mov r1, #0x100
    bl func_02040934
    ldrsb r0, [r9, #0xba]
    cmp r0, #0x0
    bne L_02150efc
    mov r0, r9
    bl func_ov005_0215ab0c
L_02150efc:
    cmp r5, #0x0
    beq L_02150fa8
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x2
    beq L_02150f9c
    ldr r1, [r9, #0x48c]
    ldr r0, [sp, #0x30]
    add r1, r1, #0xc8
    str r1, [r9, #0x48c]
    cmp r0, #0x0
    beq L_02150f48
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
L_02150f48:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x3
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r6, r1, #0x1
    mov r1, r6, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r2
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    str r6, [r0, #0x0]
    movs r0, r1, lsr #0x10
    bne L_02150fa8
    add r1, r9, #0xac
    swpb r0, r2, [r1]
    add r1, r9, #0xb0
    mov r0, #0x0
    swpb r0, r0, [r1]
    b L_02150fa8
L_02150f9c:
    ldr r0, [r9, #0x48c]
    add r0, r0, #0xa
    str r0, [r9, #0x48c]
L_02150fa8:
    mov r0, r9
    mov r1, r8
    bl func_0203178c
    ldr r1, [r9, #0x48c]
    add r0, r1, r0
    cmp r0, #0x3e8
    ble L_0215100c
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r1, #0x1
    mov r0, r9
    mov r2, r1
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    add r1, r9, #0xac
    mov r0, #0x2
    swpb r0, r0, [r1]
    add sp, sp, #0x10
    mov r0, #0x3
    str r0, [r9, #0x490]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_0215100c:
    mov r0, r9
    bl func_0203be4c
    cmp r0, #0x0
    beq L_02151088
    add r2, sp, #0x0
    mov r0, r4
    add r1, r9, #0x2a0
    bl func_0209924c
    add r0, sp, #0x0
    add r1, r9, #0x1a4
    bl func_02013804
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    ldr r2, =0x166
    mov r0, r9
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r9
    bl func_0202f754
    add r1, r9, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r9, #0xb0
    swpb r0, r2, [r1]
    add sp, sp, #0x10
    mov r0, #0x2
    str r0, [r9, #0x490]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02151088:
    cmp r5, #0x0
    addne sp, sp, #0x10
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxne lr
    ldr r0, [sp, #0x34]
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x12
    bl func_02047bf8
    mov r0, r9
    bl func_0203007c
    mov r0, #0x1
    add sp, sp, #0x10
    str r0, [r9, #0x490]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021510f4:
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
    cmp r5, #0x0
    beq L_02151154
    mov r0, r9
    mov r1, #0x0
    mov r2, #0x11
    bl func_02047bf8
    mov r0, r9
    bl func_02030018
    mov r0, #0x0
    add sp, sp, #0x10
    str r0, [r9, #0x490]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02151154:
    mov r0, r4
    add r1, r9, #0x2a0
    bl func_0201349c
    mov r4, r0
    mov r0, r9
    bl func_02031a64
    mov r1, #0xa9
    mul r1, r0, r1
    cmp r4, r1
    addle sp, sp, #0x10
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxle lr
    mov r0, r9
    mov r1, r6
    mov r2, #0x0
    mov r3, #0x1
    bl func_ov005_0215b234
    mov r0, r9
    bl func_ov005_0215bda0
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_021511ac:
    add r3, r9, #0x26c
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r9
    bl func_02042854
    mov r0, r9
    mov r1, #0x100
    bl func_02040934
    mov r0, r9
    bl func_02031a64
    mov r10, r0
    ldr r3, =0xfffffd8a
    mvn r4, #0x0
    umull r8, r7, r10, r3
    mla r7, r10, r4, r7
    mov r6, r10, asr #0x1f
    mla r7, r6, r3, r7
    mov r5, #0x800
    adds r3, r8, r5
    adc r4, r7, #0x0
    mov r3, r3, lsr #0xc
    mov r0, r9
    mov r1, #0x9
    mov r2, #0x11
    orr r3, r3, r4, lsl #0x14
    bl func_0202e9ac
    mov r0, r9
    bl func_0203eb18
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    mov r1, #0x0
    mov r0, r9
    mov r2, r1
    bl func_02047bf8
    mov r0, r9
    bl func_020304cc
    mov r0, #0x0
    add sp, sp, #0x10
    str r0, [r9, #0x490]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02151258:
    mov r0, r9
    bl func_0203be4c
    cmp r0, #0x0
    bne L_02151284
    mov r0, r9
    mov r1, #0x1
    bl func_0203ea20
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
L_02151284:
    mov r0, r9
    mov r1, r10
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_0215129c:
    mov r0, r9
    bl func_ov005_0215bda0
L_021512a4:
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
