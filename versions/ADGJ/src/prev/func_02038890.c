/* compiler: 2.0/sp1p5  */
/* func_0202ef18 from projets/nintendogs-chihuahua-friends/src/auto/func_0202ef18.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_0214a674[];
extern char data_021554b0[];
// clang-format off
asm void func_02038890(void) {
    ldr r2, =data_021554b0
    ldr r2, [r2, #0x0]
    ldrh r2, [r2, #0x0]
    cmp r2, #0x11
    bne L_020388b8
    ldr r2, [r0, #0x9e4]
    ldrb r2, [r2, #0x72]
    cmp r2, #0x4
    moveq r0, #0x0
    bxeq lr
L_020388b8:
    cmp r1, #0x8
    addls pc, pc, r1, lsl #0x2
    b L_02038b04
L_020388c4:
    b L_020388e8
    b L_02038a48
    b L_02038a58
    b L_02038a68
    b L_02038a78
    b L_02038ad4
    b L_02038ae4
    b L_02038af4
    b L_02038afc
L_020388e8:
    ldr r2, =data_0214a674
    ldr r1, =0x10dcd
    ldr r3, [r2, #0x0]
    ldr r2, [r3, #0x0]
    mul r1, r2, r1
    add r2, r1, #0x1
    mov r1, r2, lsl #0x10
    mov r1, r1, lsr #0x1e
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r2, [r3, #0x0]
    cmp r1, #0x3
    addls pc, pc, r1, lsl #0x2
    b L_02038b04
L_02038920:
    b L_02038930
    b L_02038940
    b L_02038950
    b L_02038950
L_02038930:
    ldr r1, =0x225
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038940:
    ldr r1, =0x226
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038950:
    mov r1, #0x224
    strh r1, [r0, #0xe8]
    ldrsh r3, [r0, #0xf0]
    cmp r3, #0x4
    blt L_02038970
    cmp r3, #0x8
    movle r1, #0x1
    ble L_020389b0
L_02038970:
    cmp r3, #0x57
    moveq r1, #0x1
    beq L_020389b0
    ldrsh r2, [r0, #0xe8]
    cmp r2, #0xf
    blt L_02038994
    cmp r2, #0x4b
    movle r1, #0x1
    ble L_020389b0
L_02038994:
    ldr r1, =0x119
    cmp r2, r1
    blt L_020389ac
    cmp r2, #0x13c
    movle r1, #0x1
    ble L_020389b0
L_020389ac:
    mov r1, #0x0
L_020389b0:
    cmp r1, #0x0
    movne r1, #0x0
    bne L_02038a10
    ldrsh r2, [r0, #0xe8]
    ldr r1, =0x477
    cmp r2, r1
    blt L_020389dc
    ldr r1, =0x47d
    cmp r2, r1
    movle r1, #0x0
    ble L_02038a10
L_020389dc:
    ldr r1, =0x4c6
    cmp r2, r1
    blt L_020389f8
    ldr r1, =0x4c9
    cmp r2, r1
    movle r1, #0x0
    ble L_02038a10
L_020389f8:
    cmp r3, #0x53
    moveq r1, #0x0
    beq L_02038a10
    cmp r3, #0x54
    moveq r1, #0x0
    movne r1, #0x1
L_02038a10:
    cmp r1, #0x0
    beq L_02038a40
    add r2, r0, #0xbe
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r1, r0, #0x100
    strh r3, [r1, #0x20]
    mov r1, #0xb
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    mov r0, #0x3
    swpb r0, r0, [r1]
L_02038a40:
    mov r0, #0x1
    bx lr
L_02038a48:
    ldr r1, =0x22f
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038a58:
    ldr r1, =0x233
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038a68:
    ldr r1, =0x236
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038a78:
    ldr r2, =data_0214a674
    ldr r1, =0x10dcd
    ldr r3, [r2, #0x0]
    ldr r2, [r3, #0x0]
    mul r1, r2, r1
    add r2, r1, #0x1
    mov r1, r2, lsl #0x10
    mov r1, r1, lsr #0x1f
    mov r1, r1, lsl #0x10
    str r2, [r3, #0x0]
    movs r1, r1, lsr #0x10
    beq L_02038ab4
    cmp r1, #0x1
    beq L_02038ac4
    b L_02038b04
L_02038ab4:
    ldr r1, =0x23b
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038ac4:
    mov r1, #0x23c
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038ad4:
    ldr r1, =0x243
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038ae4:
    mov r1, #0x244
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038af4:
    mov r0, #0x0
    bx lr
L_02038afc:
    mov r0, #0x0
    bx lr
L_02038b04:
    mov r0, #0x0
    bx lr
}
// clang-format on
