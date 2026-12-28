/* compiler: 2.0/sp1p5  */
/* func_0202ecd0 from projets/nintendogs-chihuahua-friends/src/auto/func_0202ecd0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_0214a674[];
extern char data_021554b0[];
// clang-format off
asm void func_02038648(void) {
    ldr r2, =data_021554b0
    ldr r2, [r2, #0x0]
    ldrh r2, [r2, #0x0]
    cmp r2, #0x11
    bne L_02038670
    ldr r2, [r0, #0x9e4]
    ldrb r2, [r2, #0x72]
    cmp r2, #0x4
    moveq r0, #0x0
    bxeq lr
L_02038670:
    cmp r1, #0x8
    addls pc, pc, r1, lsl #0x2
    b L_02038854
L_0203867c:
    b L_020386a0
    b L_02038798
    b L_020387a8
    b L_020387b8
    b L_020387c8
    b L_02038824
    b L_0203882c
    b L_02038834
    b L_02038844
L_020386a0:
    mov r1, #0x224
    strh r1, [r0, #0xe8]
    ldrsh r3, [r0, #0xf0]
    cmp r3, #0x4
    blt L_020386c0
    cmp r3, #0x8
    movle r1, #0x1
    ble L_02038700
L_020386c0:
    cmp r3, #0x57
    moveq r1, #0x1
    beq L_02038700
    ldrsh r2, [r0, #0xe8]
    cmp r2, #0xf
    blt L_020386e4
    cmp r2, #0x4b
    movle r1, #0x1
    ble L_02038700
L_020386e4:
    ldr r1, =0x119
    cmp r2, r1
    blt L_020386fc
    cmp r2, #0x13c
    movle r1, #0x1
    ble L_02038700
L_020386fc:
    mov r1, #0x0
L_02038700:
    cmp r1, #0x0
    movne r1, #0x0
    bne L_02038760
    ldrsh r2, [r0, #0xe8]
    ldr r1, =0x477
    cmp r2, r1
    blt L_0203872c
    ldr r1, =0x47d
    cmp r2, r1
    movle r1, #0x0
    ble L_02038760
L_0203872c:
    ldr r1, =0x4c6
    cmp r2, r1
    blt L_02038748
    ldr r1, =0x4c9
    cmp r2, r1
    movle r1, #0x0
    ble L_02038760
L_02038748:
    cmp r3, #0x53
    moveq r1, #0x0
    beq L_02038760
    cmp r3, #0x54
    moveq r1, #0x0
    movne r1, #0x1
L_02038760:
    cmp r1, #0x0
    beq L_02038790
    add r2, r0, #0xbe
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r1, r0, #0x100
    strh r3, [r1, #0x20]
    mov r1, #0xb
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    mov r0, #0x4
    swpb r0, r0, [r1]
L_02038790:
    mov r0, #0x1
    bx lr
L_02038798:
    ldr r1, =0x22f
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_020387a8:
    ldr r1, =0x233
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_020387b8:
    ldr r1, =0x236
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_020387c8:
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
    beq L_02038804
    cmp r1, #0x1
    beq L_02038814
    b L_02038854
L_02038804:
    ldr r1, =0x23b
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038814:
    mov r1, #0x23c
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038824:
    mov r0, #0x0
    bx lr
L_0203882c:
    mov r0, #0x0
    bx lr
L_02038834:
    ldr r1, =0x247
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038844:
    mov r1, #0x248
    strh r1, [r0, #0xe8]
    mov r0, #0x1
    bx lr
L_02038854:
    mov r0, #0x0
    bx lr
}
// clang-format on
