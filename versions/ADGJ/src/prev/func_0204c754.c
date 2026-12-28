/* compiler: 2.0/sp1p5  */
/* func_02042ddc from projets/nintendogs-chihuahua-friends/src/auto/func_02042ddc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_0214a674[];
extern char data_021554b0[];
// clang-format off
asm void func_0204c754(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldr r0, =data_021554b0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_0204ca0c
    ldr r0, =data_0214a674
    mov r10, #0x0
    ldr r9, [r0, #0x0]
    mov lr, r10
    mov r6, r10
    mov r1, r10
    mov r2, r10
    mov r3, r10
    mov r4, r10
    mov r5, r10
    mov ip, #0x1
    ldr r0, =0x119
L_0204c7a0:
    cmp r10, #0x0
    blt L_0204c7b0
    cmp r10, #0x3
    blt L_0204c7b8
L_0204c7b0:
    mov r7, lr
    b L_0204c7c0
L_0204c7b8:
    add r7, r9, r10, lsl #0x2
    ldr r7, [r7, #0x50]
L_0204c7c0:
    cmp r7, #0x0
    beq L_0204c888
    ldrsh r8, [r7, #0xf0]
    cmp r8, #0x4
    blt L_0204c7e0
    cmp r8, #0x8
    movle r11, ip
    ble L_0204c81c
L_0204c7e0:
    cmp r8, #0x57
    moveq r11, ip
    beq L_0204c81c
    ldrsh r11, [r7, #0xe8]
    cmp r11, #0xf
    blt L_0204c804
    cmp r11, #0x4b
    movle r11, ip
    ble L_0204c81c
L_0204c804:
    cmp r11, r0
    blt L_0204c818
    cmp r11, #0x13c
    movle r11, ip
    ble L_0204c81c
L_0204c818:
    mov r11, r6
L_0204c81c:
    cmp r11, #0x0
    movne r7, r5
    bne L_0204c87c
    ldrsh r7, [r7, #0xe8]
    ldr r11, =0x477
    cmp r7, r11
    blt L_0204c848
    ldr r11, =0x47d
    cmp r7, r11
    movle r7, r4
    ble L_0204c87c
L_0204c848:
    ldr r11, =0x4c6
    cmp r7, r11
    blt L_0204c864
    ldr r11, =0x4c9
    cmp r7, r11
    movle r7, r3
    ble L_0204c87c
L_0204c864:
    cmp r8, #0x53
    moveq r7, r2
    beq L_0204c87c
    cmp r8, #0x54
    moveq r7, r1
    movne r7, ip
L_0204c87c:
    cmp r7, #0x0
    moveq r0, #0x0
    beq L_0204c8a0
L_0204c888:
    add r7, r10, #0x1
    mov r7, r7, lsl #0x18
    mov r10, r7, asr #0x18
    cmp r10, #0x3
    blt L_0204c7a0
    mov r0, #0x1
L_0204c8a0:
    cmp r0, #0x0
    beq L_0204ca0c
    mov r10, #0x0
    mov r6, r10
    mov r4, r10
    mov r1, r10
    mov r2, r10
    mov r3, r10
    mov ip, r10
    mov lr, r10
    mov r0, r10
    mov r5, #0x1
L_0204c8d0:
    cmp r10, #0x0
    blt L_0204c8e0
    cmp r10, #0x3
    blt L_0204c8e8
L_0204c8e0:
    mov r9, r6
    b L_0204c8f8
L_0204c8e8:
    ldr r7, =data_0214a674
    ldr r7, [r7, #0x0]
    add r7, r7, r10, lsl #0x2
    ldr r9, [r7, #0x50]
L_0204c8f8:
    cmp r9, #0x0
    beq L_0204c9f8
    add r8, r9, #0xcd
    swpb r7, r5, [r8]
    add r8, r9, #0x8b
    swpb r7, r5, [r8]
    ldr r8, [r9, #0x9e4]
    ldr r7, =0x2710
    strh r7, [r8, #0x24]
    ldrsh r8, [r9, #0xf0]
    cmp r8, #0x4
    blt L_0204c934
    cmp r8, #0x8
    movle r7, r5
    ble L_0204c974
L_0204c934:
    cmp r8, #0x57
    moveq r7, r5
    beq L_0204c974
    ldrsh r11, [r9, #0xe8]
    cmp r11, #0xf
    blt L_0204c958
    cmp r11, #0x4b
    movle r7, r5
    ble L_0204c974
L_0204c958:
    ldr r7, =0x119
    cmp r11, r7
    blt L_0204c970
    cmp r11, #0x13c
    movle r7, r5
    ble L_0204c974
L_0204c970:
    mov r7, r4
L_0204c974:
    cmp r7, #0x0
    movne r7, lr
    bne L_0204c9d4
    ldrsh r7, [r9, #0xe8]
    ldr r11, =0x477
    cmp r7, r11
    blt L_0204c9a0
    ldr r11, =0x47d
    cmp r7, r11
    movle r7, ip
    ble L_0204c9d4
L_0204c9a0:
    ldr r11, =0x4c6
    cmp r7, r11
    blt L_0204c9bc
    ldr r11, =0x4c9
    cmp r7, r11
    movle r7, r3
    ble L_0204c9d4
L_0204c9bc:
    cmp r8, #0x53
    moveq r7, r2
    beq L_0204c9d4
    cmp r8, #0x54
    moveq r7, r1
    movne r7, r5
L_0204c9d4:
    cmp r7, #0x0
    beq L_0204c9f8
    add r8, r9, #0xbe
    swpb r7, r5, [r8]
    add r7, r9, #0x100
    strh r0, [r7, #0x20]
    strh r5, [r9, #0xf0]
    add r8, r9, #0xc4
    swpb r7, r0, [r8]
L_0204c9f8:
    add r7, r10, #0x1
    mov r7, r7, lsl #0x18
    mov r10, r7, asr #0x18
    cmp r10, #0x3
    blt L_0204c8d0
L_0204ca0c:
    ldr r0, =data_0214a674
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    strh r1, [r0, #0x26]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
