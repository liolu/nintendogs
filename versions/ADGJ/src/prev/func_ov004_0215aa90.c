#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203eaa8();
extern void func_02047bf8();
extern char data_02138589[];
extern char data_0214a674[];
// clang-format off
asm void func_ov004_0215aa90(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r7, r0
    add r4, r7, #0x100
    ldrh ip, [r4, #0x2c]
    mov r6, r1
    mov r5, r2
    mov r4, r3
    cmp ip, #0x3c
    mov r1, #0x0
    bls L_0215141c
    ldr r1, [r7, #0x9e4]
    mov r2, #0x64
    ldrh ip, [r1, #0x0]
    ldr r3, =data_02138589
    mov r1, #0x3
    mul r2, ip, r2
    ldrsb r2, [r3, r2]
    add r2, r2, #0x2
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    bl func_02047bf8
    add r1, r7, #0xb0
    mov r0, #0x4
    swpb r0, r0, [r1]
    add r0, r7, #0x100
    ldrsh r0, [r0, #0x54]
    cmp r0, #0x12
    bgt L_021512f8
    cmp r0, #0x12
    bge L_02151314
    cmp r0, #0x4
    bgt L_02151414
    cmp r0, #0x0
    blt L_02151414
    cmp r0, #0x0
    beq L_02151360
    cmp r0, #0x3
    beq L_02151360
    cmp r0, #0x4
    beq L_02151314
    b L_02151414
L_021512f8:
    cmp r0, #0x14
    bgt L_0215130c
    cmp r0, #0x14
    beq L_02151314
    b L_02151414
L_0215130c:
    cmp r0, #0x15
    bne L_02151414
L_02151314:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r0, r6, r0
    mov r0, r0, lsr #0x10
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    bne L_02151414
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x3
    bl func_02047bf8
    b L_02151414
L_02151360:
    mov r0, r7
    mov r1, #0x2
    mov r2, #0xa
    bl func_0203eaa8
    cmp r0, #0x0
    beq L_02151414
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    ldr r2, [r0, #0x0]
    mul r1, r2, r1
    add r2, r1, #0x1
    mov r1, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r1, r5, r1
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r2, [r0, #0x0]
    adds r0, r4, r1
    beq L_021513c8
    cmp r0, #0x1
    beq L_021513dc
    cmp r0, #0x2
    beq L_021513f0
    b L_02151404
L_021513c8:
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x15
    bl func_02047bf8
    b L_02151414
L_021513dc:
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x12
    bl func_02047bf8
    b L_02151414
L_021513f0:
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x14
    bl func_02047bf8
    b L_02151414
L_02151404:
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x4
    bl func_02047bf8
L_02151414:
    mov r1, #0x1
    b L_02151440
L_0215141c:
    cmp ip, #0x14
    bls L_02151440
    mov r1, #0x2
    mov r2, #0x4
    bl func_02047bf8
    add r1, r7, #0xb0
    mov r0, #0x4
    swpb r0, r0, [r1]
    mov r1, #0x1
L_02151440:
    mov r0, r1
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
