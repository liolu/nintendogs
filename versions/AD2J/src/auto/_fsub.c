/* Metrowerks runtime: software float subtraction; its entry branches into the body of _fadd.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fsub.c */
extern void __fadd_same_sign();
extern void func_0208dea4();
extern void func_0208df40();
extern void func_02093150();
// clang-format off
asm void _fsub(void) {
    mov r2, #2
    stmfd sp!, {r0, r1, r2}
    eors r2, r0, r1
    eormi r1, r1, #-2147483648
    bmi __fadd_same_sign
}

asm void __fsub_same_sign(void) {
    subs r12, r0, r1
    eorcc r12, r12, #-2147483648
    subcc r0, r0, r12
    addcc r1, r1, r12
    mov r2, #-2147483648
    mov r3, r0, lsr #23
    orr r0, r2, r0, lsl #8
    ands r12, r3, #255
    cmpne r12, #255
    beq L_0208d374
    mov r12, r1, lsr #23
    orr r1, r2, r1, lsl #8
    ands r2, r12, #255
    beq L_0208d3b4
L_0208d1cc:
    subs r12, r3, r12
    beq L_0208d28c
    cmp r12, #28
    movge r12, #31
    rsb r2, r12, #32
    movs r2, r1, lsl r2
    mov r1, r1, lsr r12
    orrne r1, r1, #1
    subs r0, r0, r1
    bpl L_0208d2d8
    ands r1, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0208d594
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0208d270
    tst r3, #4194304
    bne L_0208d260
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
L_0208d260:
    cmp r0, #0
    addpl r0, r0, #1
    add sp, sp, #12
    bx lr
L_0208d270:
    tst r3, #4194304
    addne sp, sp, #12
    bxne lr
    cmp r0, #0
    addmi r0, r0, #1
    add sp, sp, #12
    bx lr
L_0208d28c:
    subs r0, r0, r1
    beq L_0208d488
    mov r2, r3, lsl #23
    and r2, r2, #-2147483648
    bic r3, r3, #256
    clz r12, r0
    movs r0, r0, lsl r12
    sub r3, r3, r12
    cmp r3, #0
    bgt L_0208d2c4
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    add sp, sp, #12
    bx lr
L_0208d2c4:
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_0208d2d8:
    mov r2, r3, lsl #23
    and r2, r2, #-2147483648
    bic r3, r3, #256
    clz r12, r0
    movs r0, r0, lsl r12
    sub r3, r3, r12
    cmp r3, #0
    bgt L_0208d308
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    add sp, sp, #12
    bx lr
L_0208d308:
    ands r1, r0, #255
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0208d594
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0208d270
    tst r3, #4194304
    bne L_0208d260
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
L_0208d374:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    ands r3, r3, #255
    beq L_0208d3dc
    movs r0, r0, lsl #1
    bne L_0208d528
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0208d518
    cmp r12, #255
    blt L_0208d518
    cmp r1, #0
    beq L_0208d564
    b L_0208d550
L_0208d3b4:
    cmp r12, #256
    movge r2, #-2147483648
    movlt r2, #0
    and r3, r3, #255
    ands r12, r12, #255
    beq L_0208d444
L_0208d3cc:
    eor r2, r2, #-2147483648
    movs r1, r1, lsl #1
    bne L_0208d550
    b L_0208d518
L_0208d3dc:
    movs r0, r0, lsl #1
    beq L_0208d414
    mov r0, r0, lsr #1
    mov r3, #1
    mov r12, r1, lsr #23
    mov r1, r1, lsl #8
    ands r12, r12, #255
    beq L_0208d444
    cmp r12, #255
    beq L_0208d3cc
    orr r1, r1, #-2147483648
    orr r3, r3, r2, lsr #23
    orr r12, r12, r2, lsr #23
    b L_0208d1cc
L_0208d414:
    mov r3, r1, lsr #23
    mov r0, r1, lsl #9
    ands r2, r3, #255
    beq L_0208d438
    cmp r2, #255
    blt L_0208d460
    cmp r0, #0
    bne L_0208d4e0
    b L_0208d518
L_0208d438:
    cmp r0, #0
    beq L_0208d488
    b L_0208d460
L_0208d444:
    movs r1, r1, lsl #1
    beq L_0208d46c
    mov r1, r1, lsr #1
    mov r12, #1
    orr r12, r12, r2, lsr #23
    orr r3, r3, r2, lsr #23
    b L_0208d1cc
L_0208d460:
    mov r0, r1
    add sp, sp, #12
    bx lr
L_0208d46c:
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_0208d488:
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r12, lr}
    bl func_02093150
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, r12, lr}
    ldr r3, [r3]
    tst r3, #8388608
    addeq sp, sp, #12
    bxeq lr
    tst r3, #4194304
    addne sp, sp, #12
    bxne lr
    mov r0, #-2147483648
    add sp, sp, #12
    bx lr
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_0208d4e0:
    mov r3, r0
    mvn r0, #-2147483648
    tst r3, #-2147483648
    addne sp, sp, #12
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02093150
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #12
    bx lr
L_0208d518:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    add sp, sp, #12
    bx lr
L_0208d528:
    tst r0, #-2147483648
    beq L_0208d564
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0208d588
    cmp r12, #255
    blt L_0208d588
    cmp r1, #0
    beq L_0208d588
L_0208d550:
    tst r1, #-2147483648
    beq L_0208d564
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_0208d564:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02093150
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0208d5ac
    orr r3, r3, #1
    str r3, [r2]
L_0208d588:
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_0208d594:
    add sp, sp, #12
    stmfd sp!, {lr}
    mov r1, #1073741826
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
L_0208d5ac:
    ldmfd sp!, {r0, r1, r2}
    stmfd sp!, {lr}
    mov r12, #67108864
    orr r2, r2, r12
    bl func_0208dea4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
