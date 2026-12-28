#include "m2c.h"

#include "globals.h"
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_ov016_0215bf20(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldr r0, =data_ov016_0215d0e0
    mov r6, #0x0
    ldr r3, [r0, #0x0]
    ldr r1, [r3, #0xd08]
    ldr r5, [r3, #0xd04]
    add r1, r1, #0x1
    add r4, r5, #0x1
    add r2, r1, r1, lsr #0x1f
    add r1, r4, r4, lsr #0x1f
    mov r11, r2, asr #0x1
    cmp r11, #0x0
    mov r8, r1, asr #0x1
    ble L_02159bec
    mov r2, r6
    mov r4, r6
    ldr r9, =0xd0c
L_02159bb0:
    mov r7, r4
    cmp r5, #0x0
    ble L_02159be0
    mov r1, r6, lsl #0x4
L_02159bc0:
    add r3, r1, r3
    add r3, r7, r3
    add r5, r3, r9
    swpb r3, r2, [r5]
    add r7, r7, #0x1
    ldr r3, [r0, #0x0]
    ldr r5, [r3, #0xd04]
    cmp r7, r5
    blt L_02159bc0
L_02159be0:
    add r6, r6, #0x1
    cmp r6, r11
    blt L_02159bb0
L_02159bec:
    ldr r0, [r3, #0xd08]
    mov r4, #0x0
    cmp r0, #0x0
    ble L_02159c50
    ldr r9, =data_ov016_0215d0e0
    mov r1, r4
    mov r2, r4
    ldr r5, =0xd8c
L_02159c0c:
    mov r3, r2
    cmp r8, #0x0
    ble L_02159c3c
    mov r0, r4, lsl #0x3
L_02159c1c:
    ldr r6, [r9, #0x0]
    add r6, r0, r6
    add r6, r3, r6
    add r7, r6, r5
    add r3, r3, #0x1
    cmp r3, r8
    swpb r6, r1, [r7]
    blt L_02159c1c
L_02159c3c:
    ldr r3, [r9, #0x0]
    add r4, r4, #0x1
    ldr r0, [r3, #0xd08]
    cmp r4, r0
    blt L_02159c0c
L_02159c50:
    ldr r0, [r3, #0xd04]
    mov r6, #0x0
    cmp r0, #0x0
    ble L_02159490_eu
    ldr r1, =data_ov016_0215d0e0
    mov r4, r6
    mov lr, r6
    mov r2, #0x1
    ldr r0, =0xd0c
L_02159c74:
    ldr r3, [r3, #0xd08]
    mov r9, lr
    mov r7, lr
    sub r10, r11, #0x1
    subs r5, r3, #0x1
    bmi L_02159cfc
L_02159c8c:
    ldr r3, [r1, #0x0]
    add r3, r6, r3
    add ip, r3, r5, lsl #0x4
    ldrb ip, [ip, #0xc04]
    cmp ip, #0x0
    bne L_02159cc4
    cmp r7, #0x0
    beq L_02159cc4
    add r3, r3, r10, lsl #0x4
    add r7, r3, r0
    swpb r3, r9, [r7]
    mov r9, r4
    mov r7, r4
    sub r10, r10, #0x1
L_02159cc4:
    ldr r3, [r1, #0x0]
    add r3, r6, r3
    add ip, r3, r5, lsl #0x4
    ldrb ip, [ip, #0xc04]
    cmp ip, #0x1
    bne L_02159cf4
    cmp r5, #0x0
    addeq r3, r3, r10, lsl #0x4
    add r9, r9, #0x1
    addeq ip, r3, r0
    swpeqb r3, r9, [ip]
    mov r7, r2
L_02159cf4:
    subs r5, r5, #0x1
    bpl L_02159c8c
L_02159cfc:
    ldr r3, [r1, #0x0]
    add r6, r6, #0x1
    ldr r5, [r3, #0xd04]
    cmp r6, r5
    blt L_02159c74
L_02159490_eu:
    ldr r0, [r3, #0xd08]
    mov r7, #0x0
    cmp r0, #0x0
    ble L_0215955c_eu
    ldr r1, =data_ov016_0215d0e0
    ldr r0, =0xd8c
    mov ip, r7
    str r7, [sp, #0x0]
    mov r2, #0x1
L_021594b4_eu:
    ldr r3, [r3, #0xd04]
    ldr r5, [sp, #0x0]
    sub r9, r8, #0x1
    mov r4, r5
    subs r6, r3, #0x1
    bmi L_02159548_eu
    mov lr, r7, lsl #0x3
L_021594d0_eu:
    ldr r3, [r1, #0x0]
    add r10, r3, r7, lsl #0x4
    add r10, r6, r10
    ldrb r10, [r10, #0xc04]
    cmp r10, #0x0
    bne L_0215950c_eu
    cmp r4, #0x0
    beq L_0215950c_eu
    add r3, lr, r3
    add r3, r9, r3
    add r4, r3, r0
    swpb r3, r5, [r4]
    mov r5, ip
    mov r4, ip
    sub r9, r9, #0x1
L_0215950c_eu:
    ldr r3, [r1, #0x0]
    add r10, r3, r7, lsl #0x4
    add r10, r6, r10
    ldrb r10, [r10, #0xc04]
    cmp r10, #0x1
    bne L_02159540_eu
    cmp r6, #0x0
    addeq r3, r3, r7, lsl #0x3
    addeq r3, r9, r3
    add r5, r5, #0x1
    addeq r10, r3, r0
    swpeqb r3, r5, [r10]
    mov r4, r2
L_02159540_eu:
    subs r6, r6, #0x1
    bpl L_021594d0_eu
L_02159548_eu:
    ldr r3, [r1, #0x0]
    add r7, r7, #0x1
    ldr r4, [r3, #0xd08]
    cmp r7, r4
    blt L_021594b4_eu
L_0215955c_eu:
    cmp r11, #0x0
    mov r4, #0x0
    ble L_021595d4_eu
    ldr r6, =data_ov016_0215d0e0
    mov r1, r4
L_02159570_eu:
    ldr r0, [r3, #0xd04]
    mov r2, r1
    cmp r0, #0x0
    ble L_021595c8_eu
    sub r0, r4, r11
    add r0, r0, #0x8
    mov r5, r0, lsl #0x5
    mov r0, r4, lsl #0x4
L_02159590_eu:
    ldr r9, [r6, #0x0]
    add r3, r5, #0x8
    add r7, r0, r9
    add r7, r2, r7
    ldrb r7, [r7, #0xd0c]
    add r3, r9, r3, lsl #0x1
    add r2, r2, #0x1
    add r7, r7, #0x8
    strh r7, [r3, #0x4]
    ldr r3, [r6, #0x0]
    add r5, r5, #0x1
    ldr r7, [r3, #0xd04]
    cmp r2, r7
    blt L_02159590_eu
L_021595c8_eu:
    add r4, r4, #0x1
    cmp r4, r11
    blt L_02159570_eu
L_021595d4_eu:
    ldr r0, [r3, #0xd08]
    mov r2, #0x0
    cmp r0, #0x0
    addle sp, sp, #0x4
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxle lr
    ldr r4, =data_ov016_0215d0e0
    mov r0, r2
L_021595f4_eu:
    mov r1, r0
    cmp r8, #0x0
    ble L_02159640_eu
    add r3, r2, #0x8
    mov r3, r3, lsl #0x5
    mov r7, r2, lsl #0x3
L_0215960c_eu:
    ldr r9, [r4, #0x0]
    sub r5, r3, r8
    add r6, r7, r9
    add r6, r1, r6
    ldrb r6, [r6, #0xd8c]
    add r5, r5, #0x8
    add r1, r1, #0x1
    add r6, r6, #0x8
    add r5, r9, r5, lsl #0x1
    strh r6, [r5, #0x4]
    cmp r1, r8
    add r3, r3, #0x1
    blt L_0215960c_eu
L_02159640_eu:
    ldr r1, [r4, #0x0]
    add r2, r2, #0x1
    ldr r1, [r1, #0xd08]
    cmp r2, r1
    blt L_021595f4_eu
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
