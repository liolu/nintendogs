/* Metrowerks runtime: software double multiplication, flags carried across the special cases.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/_dmul.c */
extern void func_0205e964();
extern void func_0205ea24();
extern void func_02063d28();
// clang-format off
asm void _dmul(void) {
    stmfd sp!, {r0, r1, r2, r3, r4, r5, r6, r7, lr}
    eor lr, r1, r3
    and lr, lr, #-2147483648
    mov r12, r1, lsr #20
    mov r1, r1, lsl #11
    orr r1, r1, r0, lsr #21
    mov r0, r0, lsl #11
    movs r6, r12, lsl #21
    cmnne r6, #2097152
    beq L_0205b3d0
    orr r1, r1, #-2147483648
    bic r12, r12, #2048
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    cmnne r5, #2097152
    beq L_0205b418
    orr r3, r3, #-2147483648
    bic r4, r4, #2048
L_0205b27c:
    add r12, r4, r12
    umull r5, r4, r0, r2
    umull r7, r6, r0, r3
    adds r4, r7, r4
    adc r6, r6, #0
    umull r7, r0, r1, r2
    adds r4, r7, r4
    adcs r0, r0, r6
    umull r7, r2, r1, r3
    adc r1, r2, #0
    adds r0, r0, r7
    adc r1, r1, #0
    orrs r4, r4, r5
    orrne r0, r0, #1
    cmp r1, #0
    blt L_0205b2c8
    sub r12, r12, #1
    adds r0, r0, r0
    adc r1, r1, r1
L_0205b2c8:
    add r12, r12, #2
    subs r12, r12, #1024
    bmi L_0205b504
    beq L_0205b504
    mov r6, r12, lsl #20
    cmn r6, #1048576
    bmi L_0205b7c8
    movs r2, r0, lsl #21
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, r12, lsl #20
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063d28
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b8f0
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205b3ac
    tst r3, #4194304
    bne L_0205b398
    tst r2, #-2147483648
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L_0205b360:
    adds r0, r0, #1
    adc r1, r1, #0
    mov r2, r1, lsl #1
    cmn r2, #2097152
    addcc sp, sp, #16
    ldmccfd sp!, {r4, r5, r6, r7, lr}
    bxcc lr
    tst r3, #1024
    bne L_0205b864
    orr r3, r3, #20
    str r3, [r12]
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b398:
    cmp lr, #0
    beq L_0205b360
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b3ac:
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    cmp lr, #0
    bne L_0205b360
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b3d0:
    bics r12, r12, #2048
    beq L_0205b42c
    orrs r6, r0, r1, lsl #1
    bne L_0205b664
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    beq L_0205b40c
    cmn r5, #2097152
    bne L_0205b64c
    orrs r5, r2, r3, lsl #1
    beq L_0205b64c
    b L_0205b694
L_0205b40c:
    orrs r5, r3, r2
    beq L_0205b6e4
    b L_0205b64c
L_0205b418:
    bics r4, r4, #2048
    beq L_0205b4c0
    orrs r6, r2, r3, lsl #1
    bne L_0205b694
    b L_0205b64c
L_0205b42c:
    orrs r6, r0, r1, lsl #1
    beq L_0205b494
    mov r12, #1
    cmp r1, #0
    bne L_0205b450
    sub r12, r12, #32
    movs r1, r0
    mov r0, #0
    bmi L_0205b46c
L_0205b450:
    clz r6, r1
    movs r1, r1, lsl r6
    rsb r6, r6, #32
    orr r1, r1, r0, lsr r6
    rsb r6, r6, #32
    mov r0, r0, lsl r6
    sub r12, r12, r6
L_0205b46c:
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    cmnne r5, #2097152
    beq L_0205b418
    orr r3, r3, #-2147483648
    bic r4, r4, #2048
    b L_0205b27c
L_0205b494:
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    beq L_0205b850
    cmn r5, #2097152
    bne L_0205b850
    orrs r6, r2, r3, lsl #1
    beq L_0205b6e4
    b L_0205b694
L_0205b4c0:
    orrs r5, r2, r3, lsl #1
    beq L_0205b850
    mov r4, #1
    cmp r3, #0
    bne L_0205b4e4
    sub r4, r4, #32
    movs r3, r2
    mov r2, #0
    bmi L_0205b27c
L_0205b4e4:
    clz r6, r3
    movs r3, r3, lsl r6
    rsb r6, r6, #32
    orr r3, r3, r2, lsr r6
    rsb r6, r6, #32
    mov r2, r2, lsl r6
    sub r4, r4, r6
    b L_0205b27c
L_0205b504:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063d28
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r2, [r2]
    tst r2, #2048
    bne L_0205b8a8
    cmn r12, #52
    beq L_0205b644
    bmi L_0205b770
    mov r2, r1
    mov r3, r0
    add r4, r12, #52
    cmp r4, #32
    movge r2, r3
    movge r3, #0
    subge r4, r4, #32
    rsb r5, r4, #32
    mov r2, r2, lsl r4
    orr r2, r2, r3, lsr r5
    movs r3, r3, lsl r4
    orrne r2, r2, #1
    rsb r12, r12, #12
    cmp r12, #32
    movge r0, r1
    movge r1, #0
    subge r12, r12, #32
    rsb r4, r12, #32
    mov r0, r0, lsr r12
    orr r0, r0, r1, lsl r4
    orr r1, lr, r1, lsr r12
    cmp r2, #0
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063d28
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b8f0
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205b620
    tst r3, #4194304
    bne L_0205b5fc
    tst r2, #-2147483648
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b5fc:
    cmp lr, #0
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b620:
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, r1, lsr #31
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b644:
    orr r0, r0, r1, lsl #1
    b L_0205b71c
L_0205b64c:
    ldr r1, [pc, #688]
    orr r1, lr, r1
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b664:
    tst r1, #1073741824
    beq L_0205b6e4
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    beq L_0205b708
    cmn r5, #2097152
    bne L_0205b708
    orrs r5, r2, r3, lsl #1
    beq L_0205b708
L_0205b694:
    mov r1, r3
    mov r3, r1
    mvn r0, #0
    bic r1, r0, #-2147483648
    tst r3, #1073741824
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063d28
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205b8d4
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b6e4:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063d28
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205b8d4
    orr r3, r3, #1
    str r3, [r2]
L_0205b708:
    mvn r0, #0
    bic r1, r0, #-2147483648
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b71c:
    movs r2, r0
    mov r1, lr
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063d28
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b8f0
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205b620
    tst r3, #4194304
    bne L_0205b5fc
    cmp r2, #0
    addne r0, r0, #1
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b770:
    mov r1, lr
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063d28
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b8f0
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205b620
    tst r3, #4194304
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r1, #0
    addeq r0, r0, #1
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b7c8:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063d28
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #1024
    bne L_0205b87c
    orr r3, r3, #20
    str r3, [r2]
    ldr r1, [pc, #272]
    orr r1, lr, r1
    mov r0, #0
    tst r3, #8388608
    bne L_0205b824
    tst r3, #4194304
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    subs r0, r0, lr, lsr #31
    sbc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b824:
    subs r0, r0, #1
    sbc r1, r1, #0
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, lr, lsr #31
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b850:
    mov r1, lr
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b864:
    add sp, sp, #16
    sub r1, r1, #1610612736
    ldr r2, [pc, #148]
    bl func_0205ea24
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b87c:
    add sp, sp, #16
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    sub r12, r12, #1536
    orr r1, r1, r12, lsl #20
    ldr r2, [pc, #104]
    bl func_0205ea24
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b8a8:
    add sp, sp, #16
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    add r12, r12, #1536
    orr r1, r1, r12, lsl #20
    ldr r2, [pc, #64]
    bl func_0205ea24
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b8d4:
    ldmfd sp!, {r0, r1, r2, r3}
    ldr r12, [pc, #48]
    stmfd sp!, {r12}
    bl func_0205e964
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b8f0:
    add sp, sp, #16
    ldr r2, [pc, #24]
    bl func_0205ea24
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
    dcd 0x7ff00000
    dcd 0x10000093
    dcd 0x20000093
    dcd 0x04000093
    dcd 0x40000093
}

asm void _drsb(void) {
    eor r1, r1, r3
    eor r3, r1, r3
    eor r1, r1, r3
    eor r0, r0, r2
    eor r2, r0, r2
    eor r0, r0, r2
}
// clang-format on
