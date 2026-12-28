#include "m2c.h"

#include "globals.h"
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_ov016_02157fe0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldr r0, =data_ov016_021591a0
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
    ble L_0215399c
    mov r2, r6
    mov r4, r6
    ldr r9, =0xd0c
L_0215395c:
    mov r7, r4
    cmp r5, #0x0
    ble L_02153990
    mov r1, r6, lsl #0x4
L_0215396c:
    add r3, r1, r3
    add r3, r7, r3
    add r5, r3, r9
    swpb r3, r2, [r5]
    add r7, r7, #0x1
    ldr r3, [r0, #0x0]
    ldr r5, [r3, #0xd04]
    cmp r7, r5
    blt L_0215396c
L_02153990:
    add r6, r6, #0x1
    cmp r6, r11
    blt L_0215395c
L_0215399c:
    ldr r0, [r3, #0xd08]
    mov r4, #0x0
    cmp r0, #0x0
    ble L_02153a00
    ldr r9, =data_ov016_021591a0
    mov r1, r4
    mov r2, r4
    ldr r5, =0xd8c
L_021539bc:
    mov r3, r2
    cmp r8, #0x0
    ble L_021539ec
    mov r0, r4, lsl #0x3
L_021539cc:
    ldr r6, [r9, #0x0]
    add r6, r0, r6
    add r6, r3, r6
    add r7, r6, r5
    add r3, r3, #0x1
    cmp r3, r8
    swpb r6, r1, [r7]
    blt L_021539cc
L_021539ec:
    ldr r3, [r9, #0x0]
    add r4, r4, #0x1
    ldr r0, [r3, #0xd08]
    cmp r4, r0
    blt L_021539bc
L_02153a00:
    ldr r0, [r3, #0xd04]
    mov r6, #0x0
    cmp r0, #0x0
    ble L_02153ac0
    ldr r1, =data_ov016_021591a0
    mov r4, r6
    mov lr, r6
    mov r2, #0x1
    ldr r0, =0xd0c
L_02153a24:
    ldr r3, [r3, #0xd08]
    mov r9, lr
    mov r7, lr
    sub r10, r11, #0x1
    subs r5, r3, #0x1
    bmi L_02153aac
L_02153a3c:
    ldr r3, [r1, #0x0]
    add r3, r6, r3
    add ip, r3, r5, lsl #0x4
    ldrb ip, [ip, #0xc04]
    cmp ip, #0x0
    bne L_02153a74
    cmp r7, #0x0
    beq L_02153a74
    add r3, r3, r10, lsl #0x4
    add r7, r3, r0
    swpb r3, r9, [r7]
    mov r9, r4
    mov r7, r4
    sub r10, r10, #0x1
L_02153a74:
    ldr r3, [r1, #0x0]
    add r3, r6, r3
    add ip, r3, r5, lsl #0x4
    ldrb ip, [ip, #0xc04]
    cmp ip, #0x1
    bne L_02153aa4
    cmp r5, #0x0
    addeq r3, r3, r10, lsl #0x4
    add r9, r9, #0x1
    addeq ip, r3, r0
    swpeqb r3, r9, [ip]
    mov r7, r2
L_02153aa4:
    subs r5, r5, #0x1
    bpl L_02153a3c
L_02153aac:
    ldr r3, [r1, #0x0]
    add r6, r6, #0x1
    ldr r5, [r3, #0xd04]
    cmp r6, r5
    blt L_02153a24
L_02153ac0:
    ldr r0, [r3, #0xd08]
    mov r7, #0x0
    cmp r0, #0x0
    ble L_02153b8c
    ldr r1, =data_ov016_021591a0
    ldr r0, =0xd8c
    mov ip, r7
    str r7, [sp, #0x0]
    mov r2, #0x1
L_02153ae4:
    ldr r3, [r3, #0xd04]
    ldr r5, [sp, #0x0]
    sub r9, r8, #0x1
    mov r4, r5
    subs r6, r3, #0x1
    bmi L_02153b78
    mov lr, r7, lsl #0x3
L_02153b00:
    ldr r3, [r1, #0x0]
    add r10, r3, r7, lsl #0x4
    add r10, r6, r10
    ldrb r10, [r10, #0xc04]
    cmp r10, #0x0
    bne L_02153b3c
    cmp r4, #0x0
    beq L_02153b3c
    add r3, lr, r3
    add r3, r9, r3
    add r4, r3, r0
    swpb r3, r5, [r4]
    mov r5, ip
    mov r4, ip
    sub r9, r9, #0x1
L_02153b3c:
    ldr r3, [r1, #0x0]
    add r10, r3, r7, lsl #0x4
    add r10, r6, r10
    ldrb r10, [r10, #0xc04]
    cmp r10, #0x1
    bne L_02153b70
    cmp r6, #0x0
    addeq r3, r3, r7, lsl #0x3
    addeq r3, r9, r3
    add r5, r5, #0x1
    addeq r10, r3, r0
    swpeqb r3, r5, [r10]
    mov r4, r2
L_02153b70:
    subs r6, r6, #0x1
    bpl L_02153b00
L_02153b78:
    ldr r3, [r1, #0x0]
    add r7, r7, #0x1
    ldr r4, [r3, #0xd08]
    cmp r7, r4
    blt L_02153ae4
L_02153b8c:
    cmp r11, #0x0
    mov r4, #0x0
    ble L_02153c04
    ldr r6, =data_ov016_021591a0
    mov r1, r4
L_02153ba0:
    ldr r0, [r3, #0xd04]
    mov r2, r1
    cmp r0, #0x0
    ble L_02153bf8
    sub r0, r4, r11
    add r0, r0, #0x8
    mov r5, r0, lsl #0x5
    mov r0, r4, lsl #0x4
L_02153bc0:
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
    blt L_02153bc0
L_02153bf8:
    add r4, r4, #0x1
    cmp r4, r11
    blt L_02153ba0
L_02153c04:
    ldr r0, [r3, #0xd08]
    mov r2, #0x0
    cmp r0, #0x0
    addle sp, sp, #0x4
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxle lr
    ldr r4, =data_ov016_021591a0
    mov r0, r2
L_02153c24:
    mov r1, r0
    cmp r8, #0x0
    ble L_02153c70
    add r3, r2, #0x8
    mov r3, r3, lsl #0x5
    mov r7, r2, lsl #0x3
L_02153c3c:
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
    blt L_02153c3c
L_02153c70:
    ldr r1, [r4, #0x0]
    add r2, r2, #0x1
    ldr r1, [r1, #0xd08]
    cmp r2, r1
    blt L_02153c24
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
