#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_01ff89d0();
extern void func_02014f10();
extern void func_0201516c();
extern void func_02030af8();
extern void func_02031478();
extern void func_02031820();
extern void func_02031a70();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0209924c();
extern void func_ov004_02161f50();
extern char data_021520d0[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_ov004_021598a4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0xb8
    mov r6, r0
    add r0, r6, #0x100
    ldrh r0, [r0, #0xa]
    mov r5, #0x0
    ldr r4, [r6, #0x488]
    cmp r0, #0x3
    movlo r5, #0x1
    blo L_02150378
    ldr r0, =data_021554c8
    ldr r3, [r0, #0x0]
    ldrsh r0, [r3, #0x7a]
    cmp r0, #0x0
    blt L_021500b4
    ldr r1, =data_0214b68c
    ldr r2, [r1, #0x0]
    ldrsh r1, [r2, #0x20]
    cmp r1, r0
    bgt L_021500bc
L_021500b4:
    mov r1, #0x0
    b L_021500c4
L_021500bc:
    add r1, r2, r0, lsl #0x2
    ldr r1, [r1, #0x4]
L_021500c4:
    cmp r1, #0x0
    beq L_021500dc
    ldrsh r1, [r1, #0x96]
    cmp r1, #0x8
    moveq r1, #0x1
    beq L_021500e0
L_021500dc:
    mov r1, #0x0
L_021500e0:
    cmp r1, #0x0
    beq L_02150378
    ldrh r1, [r3, #0x84]
    ands r1, r1, #0x1
    beq L_02150378
    cmp r0, #0x0
    blt L_02150110
    ldr r1, =data_0214b68c
    ldr r2, [r1, #0x0]
    ldrsh r1, [r2, #0x20]
    cmp r1, r0
    bgt L_02150118
L_02150110:
    mov r0, #0x0
    b L_02150120
L_02150118:
    add r0, r2, r0, lsl #0x2
    ldr r0, [r0, #0x4]
L_02150120:
    cmp r0, #0x0
    beq L_02150378
    add r1, sp, #0x28
    bl func_ov004_02161f50
    cmp r0, #0x0
    beq L_02150378
    add r1, sp, #0x40
    mov r0, r6
    mov r2, #0x2
    bl func_02030af8
    add r1, sp, #0x70
    mov r0, r6
    mov r2, #0x4
    bl func_02030af8
    ldr r1, [sp, #0x64]
    ldr r2, [sp, #0x68]
    str r1, [sp, #0xa0]
    ldr r1, [sp, #0x6c]
    ldr r0, =data_021554c8
    str r1, [sp, #0xa8]
    ldr r1, [sp, #0x98]
    str r2, [sp, #0xa4]
    ldr r2, [sp, #0x94]
    str r1, [sp, #0xb0]
    ldr r1, [sp, #0x9c]
    ldr r3, =data_021520d0
    ldr r0, [r0, #0x0]
    str r2, [sp, #0xac]
    str r1, [sp, #0xb4]
    ldr r0, [r0, #0x1c]
    add r8, sp, #0x4
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    ldr r7, [r3, #0x54]
    ldr r2, [r3, #0x60]
    ldr r0, [r3, #0x6c]
    str r2, [sp, #0x14]
    str r0, [sp, #0x18]
    str r7, [sp, #0x10]
    add r2, sp, #0x10
    str r2, [sp, #0x0]
    mov r1, r8
    add r0, sp, #0x34
    add r2, sp, #0x28
    add r3, sp, #0xa0
    bl func_02014f10
    mov r0, r6
    bl func_02031a70
    mov r8, r0
    mov r0, r6
    bl func_02031a70
    mov r7, r0
    add r0, sp, #0xac
    add r1, sp, #0x28
    add r2, sp, #0x34
    bl func_0201516c
    smull ip, r1, r7, r8
    mov r2, #0x800
    adds ip, ip, r2
    adc r1, r1, #0x0
    mov lr, ip, lsr #0xc
    orr lr, lr, r1, lsl #0x14
    ldr r1, =0x2008
    mov r3, #0x0
    umull r8, r7, lr, r1
    adds r2, r8, r2
    mla r7, lr, r3, r7
    mov ip, lr, asr #0x1f
    mla r7, ip, r1, r7
    adc r1, r7, #0x0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r0, r2
    bge L_02150378
    add r0, sp, #0x34
    add r1, sp, #0xa0
    add r2, sp, #0x1c
    bl func_0209924c
    mov r0, r6
    bl func_02031a70
    mov r1, #0x200
    rsb r1, r1, #0x0
    mvn r2, #0x0
    umull lr, ip, r0, r1
    mla ip, r0, r2, ip
    mov r0, r0, asr #0x1f
    mla ip, r0, r1, ip
    mov r3, #0x800
    adds r3, lr, r3
    adc r1, ip, #0x0
    mov r2, r3, lsr #0xc
    ldr r0, [sp, #0x1c]
    orr r2, r2, r1, lsl #0x14
    cmp r0, r2
    add r0, sp, #0x1c
    strgt r2, [sp, #0x1c]
    bl func_01ff89d0
    mov r0, r6
    bl func_02031a70
    ldr r3, =0x414
    add r1, sp, #0x1c
    add r2, sp, #0xa0
    add r3, r6, r3
    mov r0, r0, lsl #0x1
    bl func_01ff832c
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrsh r1, [r0, #0x88]
    cmp r1, #0x1e
    ble L_02150304
    mov r1, #0x2
    ldr r2, =0x1c3
    mov r0, r6
    str r1, [r6, #0x488]
    add r5, r6, #0xac
    mov r1, #0x0
    swpb r3, r1, [r5]
    bl func_02047bf8
    mov r5, #0x1
    b L_02150378
L_02150304:
    mvn r0, #0x13
    cmp r1, r0
    ble L_02150340
    mov r0, #0x1
    str r0, [r6, #0x488]
    cmp r4, #0x1
    bgt L_02150378
    ldr r2, =0x1c2
    mov r0, r6
    add r5, r6, #0xac
    mov r1, #0x0
    swpb r3, r1, [r5]
    bl func_02047bf8
    mov r5, #0x1
    b L_02150378
L_02150340:
    mov r5, #0x0
    str r5, [r6, #0x488]
    add r1, r6, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r3, r6, #0x3d8
    add r0, sp, #0x28
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r6
    mov r1, r5
    mov r2, #0x2d
    bl func_02047bf8
    mov r5, #0x1
L_02150378:
    ldr r0, =data_021554c8
    ldr r1, [r0, #0x0]
    ldrh r0, [r1, #0x84]
    ands r0, r0, #0x1
    beq L_02150404
    ldr r0, [r1, #0x98]
    ldr r1, [r1, #0x94]
    cmp r0, #0x0
    rsble r0, r0, #0x0
    cmp r1, #0x0
    rsble r1, r1, #0x0
    add r0, r1, r0
    cmp r0, #0xa
    ble L_021503c4
    mov r0, r6
    mov r1, #0x1
    mov r2, #0x1e
    bl func_02031820
    b L_02150404
L_021503c4:
    add r2, r6, #0x100
    ldrh r0, [r2, #0x36]
    add r0, r0, #0x1
    strh r0, [r2, #0x36]
    ldrh r0, [r2, #0x36]
    cmp r0, #0x3c
    blo L_021503f4
    mov r3, #0x0
    mov r0, r6
    mvn r1, #0x13
    strh r3, [r2, #0x36]
    bl func_02031478
L_021503f4:
    mov r0, r6
    mov r1, #0x1
    mvn r2, #0x9
    bl func_02031820
L_02150404:
    ldr r0, =data_021554c8
    mov r2, #0x0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    addeq r0, r6, #0x100
    ldreqh r1, [r0, #0x28]
    addeq r1, r1, #0x1
    streqh r1, [r0, #0x28]
    addne r0, r6, #0x100
    movne r1, #0x0
    strneh r1, [r0, #0x28]
    add r0, r6, #0x100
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
    addgt r0, r6, #0x100
    movgt r1, #0xc
    strgth r1, [r0, #0x2c]
    bgt L_02150488
    add r0, r6, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_02150488:
    cmp r5, #0x0
    addne sp, sp, #0xb8
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    cmp r4, #0x0
    beq L_021504bc
    cmp r4, #0x1
    beq L_021504d4
    cmp r4, #0x2
    beq L_021504ec
    add sp, sp, #0xb8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021504bc:
    ldr r1, =0x458
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xb8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021504d4:
    ldr r1, =0x45a
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xb8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021504ec:
    ldr r1, =0x457
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xb8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
