/* compiler: 2.0/sp1p5  */
/* func_02028c5c from projets/nintendogs-chihuahua-friends/src/auto/func_02028c5c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_0214a674[];
// clang-format off
asm void func_020325d4(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r3, =data_0214a674
    ldrsb ip, [r0, #0x88]
    ldr r3, [r3, #0x0]
    ldrsb r3, [r3, #0xc]
    cmp ip, r3
    bne L_020326e8
    ldrsh lr, [r0, #0xf0]
    cmp lr, #0x4
    blt L_0203260c
    cmp lr, #0x8
    movle r3, #0x1
    ble L_0203264c
L_0203260c:
    cmp lr, #0x57
    moveq r3, #0x1
    beq L_0203264c
    ldrsh ip, [r0, #0xe8]
    cmp ip, #0xf
    blt L_02032630
    cmp ip, #0x4b
    movle r3, #0x1
    ble L_0203264c
L_02032630:
    ldr r3, =0x119
    cmp ip, r3
    blt L_02032648
    cmp ip, #0x13c
    movle r3, #0x1
    ble L_0203264c
L_02032648:
    mov r3, #0x0
L_0203264c:
    cmp r3, #0x0
    movne r3, #0x0
    bne L_020326ac
    ldrsh ip, [r0, #0xe8]
    ldr r3, =0x477
    cmp ip, r3
    blt L_02032678
    ldr r3, =0x47d
    cmp ip, r3
    movle r3, #0x0
    ble L_020326ac
L_02032678:
    ldr r3, =0x4c6
    cmp ip, r3
    blt L_02032694
    ldr r3, =0x4c9
    cmp ip, r3
    movle r3, #0x0
    ble L_020326ac
L_02032694:
    cmp lr, #0x53
    moveq r3, #0x0
    beq L_020326ac
    cmp lr, #0x54
    moveq r3, #0x0
    movne r3, #0x1
L_020326ac:
    cmp r3, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    add ip, r0, #0xbe
    mov lr, #0x0
    swpb r3, lr, [ip]
    add sp, sp, #0x4
    add r3, r0, #0x100
    strh lr, [r3, #0x20]
    strh r1, [r0, #0xf0]
    add r1, r0, #0xc4
    swpb r0, r2, [r1]
    ldmfd sp!, {lr}
    bx lr
L_020326e8:
    ldrsh lr, [r0, #0xf0]
    cmp lr, #0x4
    blt L_02032700
    cmp lr, #0x8
    movle r3, #0x1
    ble L_02032740
L_02032700:
    cmp lr, #0x57
    moveq r3, #0x1
    beq L_02032740
    ldrsh ip, [r0, #0xe8]
    cmp ip, #0xf
    blt L_02032724
    cmp ip, #0x4b
    movle r3, #0x1
    ble L_02032740
L_02032724:
    ldr r3, =0x119
    cmp ip, r3
    blt L_0203273c
    cmp ip, #0x13c
    movle r3, #0x1
    ble L_02032740
L_0203273c:
    mov r3, #0x0
L_02032740:
    cmp r3, #0x0
    movne r3, #0x0
    bne L_020327a0
    ldrsh ip, [r0, #0xe8]
    ldr r3, =0x477
    cmp ip, r3
    blt L_0203276c
    ldr r3, =0x47d
    cmp ip, r3
    movle r3, #0x0
    ble L_020327a0
L_0203276c:
    ldr r3, =0x4c6
    cmp ip, r3
    blt L_02032788
    ldr r3, =0x4c9
    cmp ip, r3
    movle r3, #0x0
    ble L_020327a0
L_02032788:
    cmp lr, #0x53
    moveq r3, #0x0
    beq L_020327a0
    cmp lr, #0x54
    moveq r3, #0x0
    movne r3, #0x1
L_020327a0:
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
