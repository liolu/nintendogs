/* Metrowerks runtime: software double multiplication, flags carried across the special cases.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/_dmul.c */
extern void func_0205e230();
extern void func_0205e2d8();
extern void func_02063538();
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
    beq L_0205aca8
    orr r1, r1, #-2147483648
    bic r12, r12, #2048
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    cmnne r5, #2097152
    beq L_0205acf0
    orr r3, r3, #-2147483648
    bic r4, r4, #2048
L_0205ab54:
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
    blt L_0205aba0
    sub r12, r12, #1
    adds r0, r0, r0
    adc r1, r1, r1
L_0205aba0:
    add r12, r12, #2
    subs r12, r12, #1024
    bmi L_0205addc
    beq L_0205addc
    mov r6, r12, lsl #20
    cmn r6, #1048576
    bmi L_0205b0a0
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
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b1c8
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205ac84
    tst r3, #4194304
    bne L_0205ac70
    tst r2, #-2147483648
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L_0205ac38:
    adds r0, r0, #1
    adc r1, r1, #0
    mov r2, r1, lsl #1
    cmn r2, #2097152
    addcc sp, sp, #16
    ldmccfd sp!, {r4, r5, r6, r7, lr}
    bxcc lr
    tst r3, #1024
    bne L_0205b13c
    orr r3, r3, #20
    str r3, [r12]
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205ac70:
    cmp lr, #0
    beq L_0205ac38
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205ac84:
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    cmp lr, #0
    bne L_0205ac38
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205aca8:
    bics r12, r12, #2048
    beq L_0205ad04
    orrs r6, r0, r1, lsl #1
    bne L_0205af3c
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    beq L_0205ace4
    cmn r5, #2097152
    bne L_0205af24
    orrs r5, r2, r3, lsl #1
    beq L_0205af24
    b L_0205af6c
L_0205ace4:
    orrs r5, r3, r2
    beq L_0205afbc
    b L_0205af24
L_0205acf0:
    bics r4, r4, #2048
    beq L_0205ad98
    orrs r6, r2, r3, lsl #1
    bne L_0205af6c
    b L_0205af24
L_0205ad04:
    orrs r6, r0, r1, lsl #1
    beq L_0205ad6c
    mov r12, #1
    cmp r1, #0
    bne L_0205ad28
    sub r12, r12, #32
    movs r1, r0
    mov r0, #0
    bmi L_0205ad44
L_0205ad28:
    clz r6, r1
    movs r1, r1, lsl r6
    rsb r6, r6, #32
    orr r1, r1, r0, lsr r6
    rsb r6, r6, #32
    mov r0, r0, lsl r6
    sub r12, r12, r6
L_0205ad44:
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    cmnne r5, #2097152
    beq L_0205acf0
    orr r3, r3, #-2147483648
    bic r4, r4, #2048
    b L_0205ab54
L_0205ad6c:
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    beq L_0205b128
    cmn r5, #2097152
    bne L_0205b128
    orrs r6, r2, r3, lsl #1
    beq L_0205afbc
    b L_0205af6c
L_0205ad98:
    orrs r5, r2, r3, lsl #1
    beq L_0205b128
    mov r4, #1
    cmp r3, #0
    bne L_0205adbc
    sub r4, r4, #32
    movs r3, r2
    mov r2, #0
    bmi L_0205ab54
L_0205adbc:
    clz r6, r3
    movs r3, r3, lsl r6
    rsb r6, r6, #32
    orr r3, r3, r2, lsr r6
    rsb r6, r6, #32
    mov r2, r2, lsl r6
    sub r4, r4, r6
    b L_0205ab54
L_0205addc:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063538
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r2, [r2]
    tst r2, #2048
    bne L_0205b180
    cmn r12, #52
    beq L_0205af1c
    bmi L_0205b048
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
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b1c8
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205aef8
    tst r3, #4194304
    bne L_0205aed4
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
L_0205aed4:
    cmp lr, #0
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205aef8:
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, r1, lsr #31
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205af1c:
    orr r0, r0, r1, lsl #1
    b L_0205aff4
L_0205af24:
    ldr r1, [pc, #688]
    orr r1, lr, r1
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205af3c:
    tst r1, #1073741824
    beq L_0205afbc
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r5, r4, lsl #21
    beq L_0205afe0
    cmn r5, #2097152
    bne L_0205afe0
    orrs r5, r2, r3, lsl #1
    beq L_0205afe0
L_0205af6c:
    mov r1, r3
    mov r3, r1
    mvn r0, #0
    bic r1, r0, #-2147483648
    tst r3, #1073741824
    addne sp, sp, #16
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063538
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205b1ac
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205afbc:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063538
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205b1ac
    orr r3, r3, #1
    str r3, [r2]
L_0205afe0:
    mvn r0, #0
    bic r1, r0, #-2147483648
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205aff4:
    movs r2, r0
    mov r1, lr
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b1c8
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205aef8
    tst r3, #4194304
    bne L_0205aed4
    cmp r2, #0
    addne r0, r0, #1
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b048:
    mov r1, lr
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205b1c8
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205aef8
    tst r3, #4194304
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r1, #0
    addeq r0, r0, #1
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b0a0:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063538
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #1024
    bne L_0205b154
    orr r3, r3, #20
    str r3, [r2]
    ldr r1, [pc, #272]
    orr r1, lr, r1
    mov r0, #0
    tst r3, #8388608
    bne L_0205b0fc
    tst r3, #4194304
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    subs r0, r0, lr, lsr #31
    sbc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b0fc:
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
L_0205b128:
    mov r1, lr
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b13c:
    add sp, sp, #16
    sub r1, r1, #1610612736
    ldr r2, [pc, #148]
    bl func_0205e2d8
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b154:
    add sp, sp, #16
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    sub r12, r12, #1536
    orr r1, r1, r12, lsl #20
    ldr r2, [pc, #104]
    bl func_0205e2d8
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b180:
    add sp, sp, #16
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    add r12, r12, #1536
    orr r1, r1, r12, lsl #20
    ldr r2, [pc, #64]
    bl func_0205e2d8
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b1ac:
    ldmfd sp!, {r0, r1, r2, r3}
    ldr r12, [pc, #48]
    stmfd sp!, {r12}
    bl func_0205e230
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205b1c8:
    add sp, sp, #16
    ldr r2, [pc, #24]
    bl func_0205e2d8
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
