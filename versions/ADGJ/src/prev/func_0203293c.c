/* compiler: 2.0/sp1p5  */
/* func_02028fc4 from projets/nintendogs-chihuahua-friends/src/auto/func_02028fc4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
asm void func_0203293c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldrsh lr, [r0, #0xf0]
    cmp lr, #0x4
    blt L_0203295c
    cmp lr, #0x8
    movle r3, #0x1
    ble L_0203299c
L_0203295c:
    cmp lr, #0x57
    moveq r3, #0x1
    beq L_0203299c
    ldrsh ip, [r0, #0xe8]
    cmp ip, #0xf
    blt L_02032980
    cmp ip, #0x4b
    movle r3, #0x1
    ble L_0203299c
L_02032980:
    ldr r3, =0x119
    cmp ip, r3
    blt L_02032998
    cmp ip, #0x13c
    movle r3, #0x1
    ble L_0203299c
L_02032998:
    mov r3, #0x0
L_0203299c:
    cmp r3, #0x0
    movne r3, #0x0
    bne L_020329fc
    ldrsh ip, [r0, #0xe8]
    ldr r3, =0x477
    cmp ip, r3
    blt L_020329c8
    ldr r3, =0x47d
    cmp ip, r3
    movle r3, #0x0
    ble L_020329fc
L_020329c8:
    ldr r3, =0x4c6
    cmp ip, r3
    blt L_020329e4
    ldr r3, =0x4c9
    cmp ip, r3
    movle r3, #0x0
    ble L_020329fc
L_020329e4:
    cmp lr, #0x53
    moveq r3, #0x0
    beq L_020329fc
    cmp lr, #0x54
    moveq r3, #0x0
    movne r3, #0x1
L_020329fc:
    cmp r3, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    add ip, r0, #0xbe
    mov r3, #0x1
    swpb r3, r3, [ip]
    add r3, r0, #0x100
    mov ip, #0x0
    strh ip, [r3, #0x20]
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    swpb r0, r2, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
