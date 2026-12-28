#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_02031820();
extern void func_020318b8();
extern void func_02031a70();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0204b228();
extern void func_02098c44();
extern void func_02098cb0();
extern void func_0209924c();
extern void func_020cdbf8();
extern void func_020cdcec();
extern char data_02138589[];
extern char data_0214a670[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_ov004_02156ddc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r2, #0xc
    mov r8, r0
    smulbb r4, r1, r2
    ldr r0, =data_0214a670
    add r2, r8, #0x30c
    add r1, r8, #0x3e4
    add r5, r2, r4
    add r6, r1, r4
    ldr r0, [r0, #0x0]
    mov r1, r6
    mov r2, r5
    bl func_020cdcec
    add r0, r8, #0x3e4
    add r2, sp, #0x0
    add r0, r0, r4
    add r1, r8, #0x2f4
    bl func_0209924c
    ldr r1, [sp, #0x8]
    ldr r2, [sp, #0x0]
    smull ip, r0, r1, r1
    ldr lr, [sp, #0x4]
    smull r7, r4, r2, r2
    smull r3, r2, lr, lr
    mov r1, #0x800
    adds lr, ip, r1
    adc ip, r0, #0x0
    adds r7, r7, r1
    adc r4, r4, #0x0
    adds r3, r3, r1
    mov r7, r7, lsr #0xc
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    mov r0, lr, lsr #0xc
    orr r7, r7, r4, lsl #0x14
    orr r2, r2, r1, lsl #0x14
    orr r0, r0, ip, lsl #0x14
    add r1, r7, r2
    add r7, r0, r1
    mov r0, r8
    bl func_02031a70
    ldr r1, =0x19a0
    mov r3, #0x0
    umull lr, ip, r0, r1
    mla ip, r0, r3, ip
    mov r4, r0, asr #0x1f
    mla ip, r4, r1, ip
    mov r2, #0x800
    adds r1, lr, r2
    adc r0, ip, #0x0
    mov r4, r1, lsr #0xc
    orr r4, r4, r0, lsl #0x14
    smull r1, r0, r4, r4
    adds r1, r1, r2
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r7, r1
    bge L_0214d6b0
    mov r0, r7
    bl func_02098c44
    mov r1, r0
    mov r0, r4
    bl func_02098cb0
    add r1, sp, #0x0
    mov r3, r6
    add r2, r8, #0x2f4
    bl func_01ff832c
L_0214d6b0:
    mov r0, r8
    mov r1, #0x5
    mov r2, #0xa
    bl func_02031820
    ldr r0, =data_021554c8
    mov r2, #0x0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    addeq r0, r8, #0x100
    ldreqh r1, [r0, #0x28]
    addeq r1, r1, #0x1
    streqh r1, [r0, #0x28]
    addne r0, r8, #0x100
    movne r1, #0x0
    strneh r1, [r0, #0x28]
    add r0, r8, #0x100
    ldr r1, =data_021554c8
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
    addgt r0, r8, #0x100
    movgt r1, #0xc
    strgth r1, [r0, #0x2c]
    bgt L_0214d744
    add r0, r8, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_0214d744:
    add r0, r8, #0x100
    ldrh r0, [r0, #0x2c]
    cmp r0, #0x0
    beq L_0214d7b4
    add r1, r8, #0xb0
    mov r4, #0x2
    swpb r0, r4, [r1]
    add r0, r8, #0x278
    add r3, r8, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r8
    mov r1, r4
    mov r2, #0x4
    bl func_02047bf8
    ldr r0, [r8, #0x9e4]
    mov r1, #0x64
    ldrh r3, [r0, #0x0]
    ldr r2, =data_02138589
    mov r0, r8
    mul r1, r3, r1
    ldrsb r2, [r2, r1]
    mov r1, #0x3
    add r2, r2, #0x2
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    bl func_02047bf8
    b L_0214d7fc
L_0214d7b4:
    add r1, r8, #0xb0
    mov r4, #0x0
    swpb r0, r4, [r1]
    add r3, r8, #0x3d8
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r8
    mov r2, r4
    mov r1, #0x2
    bl func_02047bf8
    mov r0, r8
    mov r1, #0x3
    mov r2, r4
    bl func_02047bf8
L_0214d7fc:
    mov r0, r8
    bl func_02031a70
    mov r4, r0
    mov r0, r8
    bl func_02031a70
    smull r3, r2, r0, r4
    mov r1, #0x800
    adds r3, r3, r1
    adc r0, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r0, lsl #0x14
    mov r0, #0x334
    umull r2, r4, r3, r0
    adds r6, r2, r1
    mov r2, #0x0
    mla r4, r3, r2, r4
    mov r2, r3, asr #0x1f
    mla r4, r2, r0, r4
    ldr r0, =data_0214a670
    adc r3, r4, #0x0
    mov r2, r6, lsr #0xc
    ldr r0, [r0, #0x0]
    mov r1, r5
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    bne L_0214d880
    ldr r1, =0x43c
    mov r0, r8
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0214d880:
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrsh r2, [r0, #0x7a]
    cmp r2, #0x0
    blt L_0214d8a8
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0214d8b0
L_0214d8a8:
    mov r1, #0x0
    b L_0214d8b8
L_0214d8b0:
    add r0, r1, r2, lsl #0x2
    ldr r1, [r0, #0x4]
L_0214d8b8:
    cmp r1, #0x0
    beq L_0214d8dc
    ldrsh r0, [r1, #0x96]
    cmp r0, #0x9
    bne L_0214d8dc
    ldrsh r0, [r1, #0x90]
    cmp r0, #0x3
    moveq r0, #0x1
    beq L_0214d8e0
L_0214d8dc:
    mov r0, #0x0
L_0214d8e0:
    cmp r0, #0x0
    bne L_0214d940
    cmp r2, #0x0
    blt L_0214d904
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0214d90c
L_0214d904:
    mov r0, #0x0
    b L_0214d914
L_0214d90c:
    add r0, r1, r2, lsl #0x2
    ldr r0, [r0, #0x4]
L_0214d914:
    cmp r0, #0x0
    beq L_0214d92c
    ldrsh r0, [r0, #0x96]
    cmp r0, #0xa
    moveq r0, #0x1
    beq L_0214d930
L_0214d92c:
    mov r0, #0x0
L_0214d930:
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
L_0214d940:
    ldrsb r0, [r8, #0xa4]
    cmp r0, #0x2
    addne sp, sp, #0x10
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    mov r0, r8
    mov r1, #0x5
    bl func_020318b8
    mov r4, r0
    mov r0, r8
    bl func_0204b228
    cmp r4, r0
    addle sp, sp, #0x10
    ldmlefd sp!, {r4, r5, r6, r7, r8, lr}
    bxle lr
    ldr r1, =0x43f
    mov r0, r8
    bl func_02047c30
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
