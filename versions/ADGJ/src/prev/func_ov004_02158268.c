#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_020159b4();
extern void func_02031a70();
extern void func_0204de60();
extern void func_020cdd24();
extern void func_ov004_02158684();
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_ov004_02158268(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_0214a670
    mov r4, r0
    ldr r0, [r1, #0x0]
    add r1, r4, #0x3d8
    bl func_020cdd24
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    addeq r0, r4, #0x100
    ldreqh r1, [r0, #0x28]
    addeq r1, r1, #0x1
    streqh r1, [r0, #0x28]
    addne r0, r4, #0x100
    movne r1, #0x0
    strneh r1, [r0, #0x28]
    add r0, r4, #0x100
    mov r1, #0x1
    strh r1, [r0, #0x2a]
    mov r1, #0x0
    strh r1, [r0, #0x2c]
    ldr r1, [r4, #0x4ac]
    ldr r0, =data_021554c8
    add r1, r1, #0x1
    str r1, [r4, #0x4ac]
    ldr r0, [r0, #0x0]
    ldrsh r2, [r0, #0x7a]
    cmp r2, #0x0
    blt L_0214eab4
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0214eabc
L_0214eab4:
    mov r0, #0x0
    b L_0214eac4
L_0214eabc:
    add r0, r1, r2, lsl #0x2
    ldr r0, [r0, #0x4]
L_0214eac4:
    cmp r0, #0x0
    beq L_0214eadc
    ldrsh r0, [r0, #0x96]
    cmp r0, #0xa
    moveq r0, #0x1
    beq L_0214eae0
L_0214eadc:
    mov r0, #0x0
L_0214eae0:
    cmp r0, #0x0
    beq L_0214eb00
    ldr r0, [r4, #0x488]
    add r0, r0, #0x1
    str r0, [r4, #0x488]
    ldr r0, [r4, #0x488]
    cmp r0, #0x12c
    ble L_0214ec24
L_0214eb00:
    ldrsb r0, [r4, #0xac]
    cmp r0, #0x0
    beq L_0214eb20
    cmp r0, #0x3
    beq L_0214eb80
    cmp r0, #0x5
    beq L_0214ebc8
    b L_0214ec4c
L_0214eb20:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x3c
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    str r2, [r3, #0x0]
    movs r0, r0, lsr #0x10
    beq L_0214eb70
    cmp r0, #0x1
    addeq r1, r4, #0xac
    moveq r0, #0x5
    swpeqb r0, r0, [r1]
    b L_0214ec4c
L_0214eb70:
    add r1, r4, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    b L_0214ec4c
L_0214eb80:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x64
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    str r2, [r3, #0x0]
    addeq r1, r4, #0xac
    moveq r0, #0x0
    swpeqb r0, r0, [r1]
    b L_0214ec4c
L_0214ebc8:
    bl func_0204de60
    cmp r0, #0x0
    beq L_0214ebdc
    add r1, r4, #0x3d8
    bl func_020159b4
L_0214ebdc:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x64
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    str r2, [r3, #0x0]
    addeq r1, r4, #0xac
    moveq r0, #0x0
    swpeqb r0, r0, [r1]
    b L_0214ec4c
L_0214ec24:
    mov r0, r4
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_02031a70
    mov r0, r0, lsl #0x2
    add r1, r4, #0x1a4
    add r2, r4, #0x2a0
    add r3, r4, #0x3d8
    bl func_01ff832c
L_0214ec4c:
    mov r0, r4
    mov r1, #0x1
    bl func_ov004_02158684
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
