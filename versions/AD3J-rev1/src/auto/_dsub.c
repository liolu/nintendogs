/* Metrowerks runtime: software double subtraction; its entry branches into the body of _dadd.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/_dsub.c */
extern void __dadd_same_sign();
extern void func_0205e230();
extern void func_0205e2d8();
extern void func_02063538();
// clang-format off
asm void _dsub(void) {
    stmfd sp!, {r0, r1, r2, r3, r4, lr}
    eors r12, r1, r3
    eormi r3, r3, #-2147483648
    bmi __dadd_same_sign
}

asm void __dsub_same_sign(void) {
    subs r12, r0, r2
    sbcs lr, r1, r3
    bcs L_0205b238
    eor lr, lr, #-2147483648
    adds r2, r2, r12
    adc r3, r3, lr
    subs r0, r0, r12
    sbc r1, r1, lr
L_0205b238:
    mov lr, #-2147483648
    mov r12, r1, lsr #20
    orr r1, lr, r1, lsl #11
    orr r1, r1, r0, lsr #21
    mov r0, r0, lsl #11
    movs r4, r12, lsl #21
    cmnne r4, #2097152
    beq L_0205b4dc
    mov r4, r3, lsr #20
    orr r3, lr, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs lr, r4, lsl #21
    beq L_0205b524
L_0205b270:
    subs r4, r12, r4
    beq L_0205b3ac
    cmp r4, #32
    ble L_0205b2ac
    cmp r4, #56
    movge r4, #63
    sub r4, r4, #32
    rsb lr, r4, #32
    orrs lr, r2, r3, lsl lr
    mov r2, r3, lsr r4
    orrne r2, r2, #1
    subs r0, r0, r2
    sbcs r1, r1, #0
    bmi L_0205b2d4
    b L_0205b460
L_0205b2ac:
    rsb lr, r4, #32
    movs lr, r2, lsl lr
    rsb lr, r4, #32
    mov r2, r2, lsr r4
    orr r2, r2, r3, lsl lr
    mov r3, r3, lsr r4
    orrne r2, r2, #1
    subs r0, r0, r2
    sbcs r1, r1, r3
    bpl L_0205b460
L_0205b2d4:
    movs r2, r0, lsl #21
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    mov r1, r1, lsr #12
    orr r1, r1, r12, lsl #20
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b750
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205b388
    tst r3, #4194304
    bne L_0205b364
    tst r2, #-2147483648
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b364:
    cmp r1, #0
    addmi sp, sp, #16
    ldmmifd sp!, {r4, lr}
    bxmi lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b388:
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    adds r0, r0, r1, lsr #31
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b3ac:
    subs r0, r0, r2
    sbc r1, r1, r3
    orrs lr, r1, r0
    beq L_0205b6e8
    mov lr, r12, lsl #20
    and lr, lr, #-2147483648
    bic r12, r12, #2048
    cmp r1, #0
    bmi L_0205b438
    bne L_0205b3e4
    sub r12, r12, #32
    movs r1, r0
    mov r0, #0
    bmi L_0205b400
L_0205b3e4:
    clz r4, r1
    movs r1, r1, lsl r4
    rsb r4, r4, #32
    orr r1, r1, r0, lsr r4
    rsb r4, r4, #32
    mov r0, r0, lsl r4
    sub r12, r12, r4
L_0205b400:
    cmp r12, #0
    bgt L_0205b440
    rsb r12, r12, #12
    cmp r12, #32
    movge r0, r1
    movge r1, #0
    subge r12, r12, #32
    rsb r4, r12, #32
    mov r0, r0, lsr r12
    orr r0, r0, r1, lsl r4
    orr r1, lr, r1, lsr r12
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b438:
    cmp r1, #0
    subges r12, r12, #1
L_0205b440:
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, r12, lsl #20
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b460:
    mov lr, r12, lsl #20
    and lr, lr, #-2147483648
    bic r12, r12, #2048
    cmp r1, #0
    bne L_0205b484
    sub r12, r12, #32
    movs r1, r0
    mov r0, #0
    bmi L_0205b4a0
L_0205b484:
    clz r4, r1
    movs r1, r1, lsl r4
    rsb r4, r4, #32
    orr r1, r1, r0, lsr r4
    rsb r4, r4, #32
    mov r0, r0, lsl r4
    sub r12, r12, r4
L_0205b4a0:
    cmp r12, #0
    orrgt r12, r12, lr, lsr #20
    bgt L_0205b2d4
    rsb r12, r12, #12
    cmp r12, #32
    movge r0, r1
    movge r1, #0
    subge r12, r12, #32
    rsb r4, r12, #32
    mov r0, r0, lsr r12
    orr r0, r0, r1, lsl r4
    orr r1, lr, r1, lsr r12
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b4dc:
    cmp r12, #2048
    movge lr, #-2147483648
    movlt lr, #0
    bics r12, r12, #2048
    beq L_0205b548
    orrs r4, r0, r1, lsl #1
    bne L_0205b630
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    beq L_0205b618
    cmn r4, #2097152
    bne L_0205b618
    orrs r4, r2, r3, lsl #1
    beq L_0205b6b0
    b L_0205b660
L_0205b524:
    cmp r4, #2048
    movge lr, #-2147483648
    movlt lr, #0
    bic r12, r12, #2048
    bics r4, r4, #2048
    beq L_0205b5c0
    orrs r4, r2, r3, lsl #1
    bne L_0205b660
    b L_0205b618
L_0205b548:
    orrs r4, r0, r1, lsl #1
    beq L_0205b588
    mov r12, #1
    bic r1, r1, #-2147483648
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    cmnne r4, #2097152
    mov r4, r4, lsr #21
    orr r4, r4, lr, lsr #20
    beq L_0205b524
    orr r3, r3, #-2147483648
    orr r12, r12, lr, lsr #20
    b L_0205b270
L_0205b588:
    mov r12, r3, lsr #20
    mov r1, r3, lsl #11
    orr r1, r1, r2, lsr #21
    mov r0, r2, lsl #11
    movs r4, r12, lsl #21
    beq L_0205b5b4
    cmn r4, #2097152
    bne L_0205b5dc
    orrs r4, r0, r1, lsl #1
    bne L_0205b664
    b L_0205b618
L_0205b5b4:
    orrs r4, r0, r1, lsl #1
    beq L_0205b6e8
    b L_0205b5dc
L_0205b5c0:
    orrs r4, r2, r3, lsl #1
    beq L_0205b5f0
    mov r4, #1
    bic r3, r3, #-2147483648
    orr r12, r12, lr, lsr #20
    orr r4, r4, lr, lsr #20
    b L_0205b270
L_0205b5dc:
    mov r1, r3
    mov r0, r2
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b5f0:
    cmp r1, #0
    subges r12, r12, #1
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, r12, lsl #20
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b618:
    ldr r1, [pc, #324]
    orr r1, lr, r1
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b630:
    tst r1, #1073741824
    beq L_0205b6b0
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    beq L_0205b6d4
    cmn r4, #2097152
    bne L_0205b6d4
    orrs r4, r2, r3, lsl #1
    beq L_0205b6d4
L_0205b660:
    mov r1, r3
L_0205b664:
    mov r3, r1
    mvn r0, #0
    bic r1, r0, #-2147483648
    tst r3, #1073741824
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063538
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205b734
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b6b0:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063538
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205b734
    orr r3, r3, #1
    str r3, [r2]
L_0205b6d4:
    mvn r0, #0
    bic r1, r0, #-2147483648
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b6e8:
    mov r1, #0
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r12, lr}
    bl func_02063538
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, r12, lr}
    ldr r3, [r3]
    tst r3, #8388608
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r1, #-2147483648
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b734:
    ldmfd sp!, {r0, r1, r2, r3}
    ldr r12, [pc, #40]
    stmfd sp!, {r12}
    bl func_0205e230
    add sp, sp, #4
    ldmfd sp!, {r4, lr}
    bx lr
L_0205b750:
    add sp, sp, #16
    ldr r2, [pc, #16]
    bl func_0205e2d8
    ldmfd sp!, {r4, lr}
    bx lr
    dcd 0x7ff00000
    dcd 0x04000092
    dcd 0x40000092
}
// clang-format on
