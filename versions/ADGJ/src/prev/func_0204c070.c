/* compiler: 2.0/sp1p5  */
/* func_020426f8 from projets/nintendogs-chihuahua-friends/src/auto/func_020426f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_02032ac4();
extern char data_02137620[];
extern char data_0214a674[];
// clang-format off
asm void func_0204c070(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r0, =data_0214a674
    ldr r2, [r0, #0x0]
    ldrh r1, [r2, #0x26]
    cmp r1, #0x0
    addeq sp, sp, #0x2c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    sub r1, r1, #0x1
    strh r1, [r2, #0x26]
    ldrh r1, [r2, #0x26]
    cmp r1, #0x0
    addne sp, sp, #0x2c
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldr r10, [r0, #0x0]
    mov r11, #0x0
    mov r7, r11
    mov r5, r11
    mov r0, r11
    mov r1, r11
    mov r2, r11
    mov r3, r11
    mov r4, r11
    mov r6, #0x1
    ldr lr, =0x119
L_0204c0dc:
    cmp r11, #0x0
    blt L_0204c0ec
    cmp r11, #0x3
    blt L_0204c0f4
L_0204c0ec:
    mov r8, r7
    b L_0204c0fc
L_0204c0f4:
    add r8, r10, r11, lsl #0x2
    ldr r8, [r8, #0x50]
L_0204c0fc:
    cmp r8, #0x0
    beq L_0204c1c4
    ldrsh r9, [r8, #0xf0]
    cmp r9, #0x4
    blt L_0204c11c
    cmp r9, #0x8
    movle ip, r6
    ble L_0204c158
L_0204c11c:
    cmp r9, #0x57
    moveq ip, r6
    beq L_0204c158
    ldrsh ip, [r8, #0xe8]
    cmp ip, #0xf
    blt L_0204c140
    cmp ip, #0x4b
    movle ip, r6
    ble L_0204c158
L_0204c140:
    cmp ip, lr
    blt L_0204c154
    cmp ip, #0x13c
    movle ip, r6
    ble L_0204c158
L_0204c154:
    mov ip, r5
L_0204c158:
    cmp ip, #0x0
    movne r8, r4
    bne L_0204c1b8
    ldrsh r8, [r8, #0xe8]
    ldr ip, =0x477
    cmp r8, ip
    blt L_0204c184
    ldr ip, =0x47d
    cmp r8, ip
    movle r8, r3
    ble L_0204c1b8
L_0204c184:
    ldr ip, =0x4c6
    cmp r8, ip
    blt L_0204c1a0
    ldr ip, =0x4c9
    cmp r8, ip
    movle r8, r2
    ble L_0204c1b8
L_0204c1a0:
    cmp r9, #0x53
    moveq r8, r1
    beq L_0204c1b8
    cmp r9, #0x54
    moveq r8, r0
    movne r8, r6
L_0204c1b8:
    cmp r8, #0x0
    moveq r0, #0x0
    beq L_0204c1dc
L_0204c1c4:
    add r8, r11, #0x1
    mov r8, r8, lsl #0x18
    mov r11, r8, asr #0x18
    cmp r11, #0x3
    blt L_0204c0dc
    mov r0, #0x1
L_0204c1dc:
    cmp r0, #0x0
    addeq sp, sp, #0x2c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r10, #0x0
    ldr r5, =data_0214a674
    ldr r4, =0x10dcd
    mov r9, r10
    mov r7, r10
    str r10, [sp, #0x8]
    str r10, [sp, #0x4]
    str r10, [sp, #0x0]
    mov r11, r10
    mov r6, r10
    str r10, [sp, #0xc]
    str r10, [sp, #0x20]
    str r10, [sp, #0x1c]
    mov r8, #0x1
    str r10, [sp, #0x18]
    str r10, [sp, #0x14]
    str r10, [sp, #0x10]
    str r10, [sp, #0x24]
L_0204c234:
    cmp r10, #0x0
    blt L_0204c244
    cmp r10, #0x3
    blt L_0204c24c
L_0204c244:
    mov r0, r9
    b L_0204c258
L_0204c24c:
    ldr r0, [r5, #0x0]
    add r0, r0, r10, lsl #0x2
    ldr r0, [r0, #0x50]
L_0204c258:
    cmp r0, #0x0
    beq L_0204c508
    ldr r2, [r0, #0x9e4]
    ldrb r1, [r2, #0x72]
    cmp r1, #0x0
    beq L_0204c508
    ldrsh r1, [r2, #0x1c]
    ldrb r2, [r2, #0x11]
    sub r2, r2, #0x1
    mov r3, r2, lsl #0x1
    ldr r2, =data_02137620
    ldrh r2, [r2, r3]
    add r2, r2, #0x3e8
    cmp r1, r2
    bgt L_0204c508
    ldrsh r2, [r0, #0xf0]
    cmp r2, #0x4
    blt L_0204c2ac
    cmp r2, #0x8
    movle r1, r8
    ble L_0204c2ec
L_0204c2ac:
    cmp r2, #0x57
    moveq r1, r8
    beq L_0204c2ec
    ldrsh r3, [r0, #0xe8]
    cmp r3, #0xf
    blt L_0204c2d0
    cmp r3, #0x4b
    movle r1, r8
    ble L_0204c2ec
L_0204c2d0:
    ldr r1, =0x119
    cmp r3, r1
    blt L_0204c2e8
    cmp r3, #0x13c
    movle r1, r8
    ble L_0204c2ec
L_0204c2e8:
    mov r1, r7
L_0204c2ec:
    cmp r1, #0x0
    movne r1, r6
    bne L_0204c34c
    ldrsh r1, [r0, #0xe8]
    ldr r3, =0x477
    cmp r1, r3
    blt L_0204c318
    ldr r3, =0x47d
    cmp r1, r3
    movle r1, r11
    ble L_0204c34c
L_0204c318:
    ldr r3, =0x4c6
    cmp r1, r3
    blt L_0204c334
    ldr r3, =0x4c9
    cmp r1, r3
    ldrle r1, [sp, #0x0]
    ble L_0204c34c
L_0204c334:
    cmp r2, #0x53
    ldreq r1, [sp, #0x4]
    beq L_0204c34c
    cmp r2, #0x54
    ldreq r1, [sp, #0x8]
    movne r1, r8
L_0204c34c:
    cmp r1, #0x0
    beq L_0204c508
    add r2, r0, #0xcd
    swpb r1, r8, [r2]
    add r2, r0, #0x8b
    swpb r1, r8, [r2]
    ldr r2, [r0, #0x9e4]
    ldr r1, =0x2710
    strh r1, [r2, #0x24]
    ldrsb r1, [r0, #0xa6]
    cmp r1, #0x3
    beq L_0204c3c0
    cmp r1, #0x4
    beq L_0204c400
    ldr r1, [r5, #0x0]
    mov r2, #0x5
    ldr r3, [r1, #0x0]
    mul ip, r3, r4
    add r3, ip, #0x1
    str r3, [r1, #0x0]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    b L_0204c43c
L_0204c3c0:
    ldr r1, [r5, #0x0]
    mov r2, #0x5
    ldr r3, [r1, #0x0]
    mul ip, r3, r4
    add r3, ip, #0x1
    str r3, [r1, #0x0]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0xa
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    b L_0204c43c
L_0204c400:
    ldr r1, [r5, #0x0]
    mov r2, #0x5
    ldr r3, [r1, #0x0]
    mul ip, r3, r4
    add r3, ip, #0x1
    str r3, [r1, #0x0]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x14
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
L_0204c43c:
    ldrsh r2, [r0, #0xf0]
    cmp r2, #0x4
    blt L_0204c454
    cmp r2, #0x8
    movle r1, r8
    ble L_0204c494
L_0204c454:
    cmp r2, #0x57
    moveq r1, r8
    beq L_0204c494
    ldrsh ip, [r0, #0xe8]
    cmp ip, #0xf
    blt L_0204c478
    cmp ip, #0x4b
    movle r1, r8
    ble L_0204c494
L_0204c478:
    ldr r1, =0x119
    cmp ip, r1
    blt L_0204c490
    cmp ip, #0x13c
    movle r1, r8
    ble L_0204c494
L_0204c490:
    ldr r1, [sp, #0xc]
L_0204c494:
    cmp r1, #0x0
    ldrne r1, [sp, #0x10]
    bne L_0204c4f4
    ldrsh r1, [r0, #0xe8]
    ldr ip, =0x477
    cmp r1, ip
    blt L_0204c4c0
    ldr ip, =0x47d
    cmp r1, ip
    ldrle r1, [sp, #0x14]
    ble L_0204c4f4
L_0204c4c0:
    ldr ip, =0x4c6
    cmp r1, ip
    blt L_0204c4dc
    ldr ip, =0x4c9
    cmp r1, ip
    ldrle r1, [sp, #0x18]
    ble L_0204c4f4
L_0204c4dc:
    cmp r2, #0x53
    ldreq r1, [sp, #0x1c]
    beq L_0204c4f4
    cmp r2, #0x54
    ldreq r1, [sp, #0x20]
    movne r1, r8
L_0204c4f4:
    cmp r1, #0x0
    beq L_0204c508
    ldr r2, [sp, #0x24]
    mov r1, r8
    bl func_02032ac4
L_0204c508:
    add r0, r10, #0x1
    mov r0, r0, lsl #0x18
    mov r10, r0, asr #0x18
    cmp r10, #0x3
    blt L_0204c234
    add sp, sp, #0x2c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
