/* compiler: 2.0/sp1p5  */
/* func_0202d2dc from projets/nintendogs-chihuahua-friends/src/auto/func_0202d2dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
asm void func_02036c54(void) {
    ldrb r1, [r0, #0xc4]
    cmp r1, #0x0
    beq L_02036e48
    cmp r1, #0x1
    beq L_02036d5c
    cmp r1, #0x2
    bxne lr
    ldrsh r3, [r0, #0xf0]
    cmp r3, #0x4
    blt L_02036c88
    cmp r3, #0x8
    movle r1, #0x1
    ble L_02036cc8
L_02036c88:
    cmp r3, #0x57
    moveq r1, #0x1
    beq L_02036cc8
    ldrsh r2, [r0, #0xe8]
    cmp r2, #0xf
    blt L_02036cac
    cmp r2, #0x4b
    movle r1, #0x1
    ble L_02036cc8
L_02036cac:
    ldr r1, =0x119
    cmp r2, r1
    blt L_02036cc4
    cmp r2, #0x13c
    movle r1, #0x1
    ble L_02036cc8
L_02036cc4:
    mov r1, #0x0
L_02036cc8:
    cmp r1, #0x0
    movne r1, #0x0
    bne L_02036d28
    ldrsh r2, [r0, #0xe8]
    ldr r1, =0x477
    cmp r2, r1
    blt L_02036cf4
    ldr r1, =0x47d
    cmp r2, r1
    movle r1, #0x0
    ble L_02036d28
L_02036cf4:
    ldr r1, =0x4c6
    cmp r2, r1
    blt L_02036d10
    ldr r1, =0x4c9
    cmp r2, r1
    movle r1, #0x0
    ble L_02036d28
L_02036d10:
    cmp r3, #0x53
    moveq r1, #0x0
    beq L_02036d28
    cmp r3, #0x54
    moveq r1, #0x0
    movne r1, #0x1
L_02036d28:
    cmp r1, #0x0
    bxeq lr
    add r2, r0, #0xbe
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r1, r0, #0x100
    strh r3, [r1, #0x20]
    mov r1, #0xd
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    mov r0, #0x3
    swpb r0, r0, [r1]
    bx lr
L_02036d5c:
    ldrsh r3, [r0, #0xf0]
    cmp r3, #0x4
    blt L_02036d74
    cmp r3, #0x8
    movle r1, #0x1
    ble L_02036db4
L_02036d74:
    cmp r3, #0x57
    moveq r1, #0x1
    beq L_02036db4
    ldrsh r2, [r0, #0xe8]
    cmp r2, #0xf
    blt L_02036d98
    cmp r2, #0x4b
    movle r1, #0x1
    ble L_02036db4
L_02036d98:
    ldr r1, =0x119
    cmp r2, r1
    blt L_02036db0
    cmp r2, #0x13c
    movle r1, #0x1
    ble L_02036db4
L_02036db0:
    mov r1, #0x0
L_02036db4:
    cmp r1, #0x0
    movne r1, #0x0
    bne L_02036e14
    ldrsh r2, [r0, #0xe8]
    ldr r1, =0x477
    cmp r2, r1
    blt L_02036de0
    ldr r1, =0x47d
    cmp r2, r1
    movle r1, #0x0
    ble L_02036e14
L_02036de0:
    ldr r1, =0x4c6
    cmp r2, r1
    blt L_02036dfc
    ldr r1, =0x4c9
    cmp r2, r1
    movle r1, #0x0
    ble L_02036e14
L_02036dfc:
    cmp r3, #0x53
    moveq r1, #0x0
    beq L_02036e14
    cmp r3, #0x54
    moveq r1, #0x0
    movne r1, #0x1
L_02036e14:
    cmp r1, #0x0
    bxeq lr
    add r2, r0, #0xbe
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r1, r0, #0x100
    strh r3, [r1, #0x20]
    mov r1, #0xd
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    mov r0, #0x2
    swpb r0, r0, [r1]
    bx lr
L_02036e48:
    ldrsh r3, [r0, #0xf0]
    cmp r3, #0x4
    blt L_02036e60
    cmp r3, #0x8
    movle r1, #0x1
    ble L_02036ea0
L_02036e60:
    cmp r3, #0x57
    moveq r1, #0x1
    beq L_02036ea0
    ldrsh r2, [r0, #0xe8]
    cmp r2, #0xf
    blt L_02036e84
    cmp r2, #0x4b
    movle r1, #0x1
    ble L_02036ea0
L_02036e84:
    ldr r1, =0x119
    cmp r2, r1
    blt L_02036e9c
    cmp r2, #0x13c
    movle r1, #0x1
    ble L_02036ea0
L_02036e9c:
    mov r1, #0x0
L_02036ea0:
    cmp r1, #0x0
    movne r1, #0x0
    bne L_02036f00
    ldrsh r2, [r0, #0xe8]
    ldr r1, =0x477
    cmp r2, r1
    blt L_02036ecc
    ldr r1, =0x47d
    cmp r2, r1
    movle r1, #0x0
    ble L_02036f00
L_02036ecc:
    ldr r1, =0x4c6
    cmp r2, r1
    blt L_02036ee8
    ldr r1, =0x4c9
    cmp r2, r1
    movle r1, #0x0
    ble L_02036f00
L_02036ee8:
    cmp r3, #0x53
    moveq r1, #0x0
    beq L_02036f00
    cmp r3, #0x54
    moveq r1, #0x0
    movne r1, #0x1
L_02036f00:
    cmp r1, #0x0
    bxeq lr
    add r2, r0, #0xbe
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r1, r0, #0x100
    strh r3, [r1, #0x20]
    mov r1, #0xd
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    mov r0, #0x1
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
