/* Metrowerks runtime: software double addition; its entry branches into the body of _dsub.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/_dadd.c */
extern void __dsub_same_sign();
extern void func_0205e5c8();
extern void func_0205e670();
extern void func_020638d0();
// clang-format off
asm void _dadd(void) {
    stmfd sp!, {r0, r1, r2, r3, r4, lr}
    eors r12, r1, r3
    eormi r3, r3, #-2147483648
    bmi __dsub_same_sign
}

asm void __dadd_same_sign(void) {
    subs r12, r0, r2
    sbcs lr, r1, r3
    bcs L_0205a7bc
    adds r2, r2, r12
    adc r3, r3, lr
    subs r0, r0, r12
    sbc r1, r1, lr
L_0205a7bc:
    mov lr, #-2147483648
    mov r12, r1, lsr #20
    orr r1, lr, r1, lsl #11
    orr r1, r1, r0, lsr #21
    mov r0, r0, lsl #11
    movs r4, r12, lsl #21
    cmnne r4, #2097152
    beq L_0205a960
    mov r4, r3, lsr #20
    orr r3, lr, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs lr, r4, lsl #21
    beq L_0205a9a8
L_0205a7f4:
    subs r4, r12, r4
    beq L_0205a84c
    cmp r4, #32
    ble L_0205a830
    cmp r4, #56
    movge r4, #63
    sub r4, r4, #32
    rsb lr, r4, #32
    orrs lr, r2, r3, lsl lr
    mov r2, r3, lsr r4
    orrne r2, r2, #1
    adds r0, r0, r2
    adcs r1, r1, #0
    bcc L_0205a874
    b L_0205a858
L_0205a830:
    rsb lr, r4, #32
    movs lr, r2, lsl lr
    rsb lr, r4, #32
    mov r2, r2, lsr r4
    orr r2, r2, r3, lsl lr
    mov r3, r3, lsr r4
    orrne r2, r2, #1
L_0205a84c:
    adds r0, r0, r2
    adcs r1, r1, r3
    bcc L_0205a874
L_0205a858:
    add r12, r12, #1
    and r4, r0, #1
    movs r1, r1, rrx
    orr r0, r4, r0, rrx
    mov lr, r12, lsl #21
    cmn lr, #2097152
    beq L_0205ac0c
L_0205a874:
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
    bl func_020638d0
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205ad04
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205a93c
    tst r3, #4194304
    bne L_0205a928
    tst r2, #-2147483648
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
L_0205a8f0:
    adds r0, r0, #1
    adc r1, r1, #0
    mov r2, r1, lsl #1
    cmn r2, #2097152
    addcc sp, sp, #16
    ldmccfd sp!, {r4, lr}
    bxcc lr
    tst r3, #1024
    bne L_0205aca0
    orr r3, r3, #20
    str r3, [r12]
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205a928:
    cmp r1, #0
    bpl L_0205a8f0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205a93c:
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    cmp r1, #0
    bmi L_0205a8f0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205a960:
    cmp r12, #2048
    movge lr, #-2147483648
    movlt lr, #0
    bics r12, r12, #2048
    beq L_0205a9cc
    orrs r4, r0, r1, lsl #1
    bne L_0205ab54
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    beq L_0205ab3c
    cmn r4, #2097152
    bne L_0205ab3c
    orrs r4, r2, r3, lsl #1
    beq L_0205ab3c
    b L_0205ab84
L_0205a9a8:
    cmp r4, #2048
    movge lr, #-2147483648
    movlt lr, #0
    bic r12, r12, #2048
    bics r4, r4, #2048
    beq L_0205aa38
    orrs r4, r2, r3, lsl #1
    bne L_0205ab84
    b L_0205ab3c
L_0205a9cc:
    orrs r4, r0, r1, lsl #1
    beq L_0205aa0c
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
    beq L_0205a9a8
    orr r3, r3, #-2147483648
    orr r12, r12, lr, lsr #20
    b L_0205a7f4
L_0205aa0c:
    mov r12, r3, lsr #20
    mov r1, r3, lsl #11
    orr r1, r1, r2, lsr #21
    mov r0, r2, lsl #11
    movs r4, r12, lsl #21
    beq L_0205ab00
    cmn r4, #2097152
    bne L_0205ab00
    orrs r4, r0, r1, lsl #1
    beq L_0205ab3c
    b L_0205ab88
L_0205aa38:
    orrs r4, r2, r3, lsl #1
    beq L_0205ab14
    mov r4, #1
    bic r3, r3, #-2147483648
    cmp r1, #0
    bpl L_0205aa5c
    orr r12, r12, lr, lsr #20
    orr r4, r4, lr, lsr #20
    b L_0205a7f4
L_0205aa5c:
    adds r0, r0, r2
    adcs r1, r1, r3
    bcc L_0205aa7c
    add r12, r12, #1
    and r4, r0, #1
    movs r1, r1, rrx
    mov r0, r0, rrx
    orr r0, r0, r4
L_0205aa7c:
    cmp r1, #0
    subges r12, r12, #1
    movs r2, r0, lsl #21
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, r12, lsl #20
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020638d0
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205ad04
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205a93c
    tst r3, #4194304
    bne L_0205a928
    tst r2, #-2147483648
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
L_0205ab00:
    mov r1, r3
    mov r0, r2
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205ab14:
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
L_0205ab3c:
    ldr r1, [pc, #468]
    orr r1, lr, r1
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205ab54:
    tst r1, #1073741824
    beq L_0205abd4
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    beq L_0205abf8
    cmn r4, #2097152
    bne L_0205abf8
    orrs r4, r2, r3, lsl #1
    beq L_0205abf8
L_0205ab84:
    mov r1, r3
L_0205ab88:
    mov r3, r1
    mvn r0, #0
    bic r1, r0, #-2147483648
    tst r3, #1073741824
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020638d0
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205ace8
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205abd4:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020638d0
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205ace8
    orr r3, r3, #1
    str r3, [r2]
L_0205abf8:
    mvn r0, #0
    bic r1, r0, #-2147483648
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205ac0c:
    cmp r12, #2048
    movge lr, #-2147483648
    movlt lr, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020638d0
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #1024
    bne L_0205acb8
    orr r3, r3, #20
    str r3, [r12]
    ldr r1, [pc, #212]
    orr r1, lr, r1
    mov r0, #0
    tst r3, #8388608
    bne L_0205ac74
    tst r3, #4194304
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    subs r0, r0, lr, lsr #31
    sbc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205ac74:
    subs r0, r0, #1
    sbc r1, r1, #0
    tst r3, #4194304
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    adds r0, r0, lr, lsr #31
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
L_0205aca0:
    add sp, sp, #16
    sub r1, r1, #1610612736
    ldr r2, [pc, #108]
    bl func_0205e670
    ldmfd sp!, {r4, lr}
    bx lr
L_0205acb8:
    add sp, sp, #16
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    mov r1, r1, lsr #12
    ldr r2, [pc, #76]
    orr r1, r1, r2, lsl #20
    orr r1, r1, lr
    ldr r2, [pc, #60]
    bl func_0205e670
    ldmfd sp!, {r4, lr}
    bx lr
L_0205ace8:
    ldmfd sp!, {r0, r1, r2, r3}
    ldr r12, [pc, #48]
    stmfd sp!, {r12}
    bl func_0205e5c8
    add sp, sp, #4
    ldmfd sp!, {r4, lr}
    bx lr
L_0205ad04:
    add sp, sp, #16
    ldr r2, [pc, #24]
    bl func_0205e670
    ldmfd sp!, {r4, lr}
    bx lr
    dcd 0x7ff00000
    dcd 0x10000091
    dcd 0x000001ff
    dcd 0x04000091
    dcd 0x40000091
}
// clang-format on
