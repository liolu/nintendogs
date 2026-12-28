/* Metrowerks runtime: software float subtraction; its entry branches into the body of _fadd.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fsub.c */
extern void __fadd_same_sign();
extern void func_0205e510();
extern void func_0205e5ac();
extern void func_020637bc();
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
    beq L_0205d9e0
    mov r12, r1, lsr #23
    orr r1, r2, r1, lsl #8
    ands r2, r12, #255
    beq L_0205da20
L_0205d838:
    subs r12, r3, r12
    beq L_0205d8f8
    cmp r12, #28
    movge r12, #31
    rsb r2, r12, #32
    movs r2, r1, lsl r2
    mov r1, r1, lsr r12
    orrne r1, r1, #1
    subs r0, r0, r1
    bpl L_0205d944
    ands r1, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020637bc
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205dc00
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205d8dc
    tst r3, #4194304
    bne L_0205d8cc
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
L_0205d8cc:
    cmp r0, #0
    addpl r0, r0, #1
    add sp, sp, #12
    bx lr
L_0205d8dc:
    tst r3, #4194304
    addne sp, sp, #12
    bxne lr
    cmp r0, #0
    addmi r0, r0, #1
    add sp, sp, #12
    bx lr
L_0205d8f8:
    subs r0, r0, r1
    beq L_0205daf4
    mov r2, r3, lsl #23
    and r2, r2, #-2147483648
    bic r3, r3, #256
    clz r12, r0
    movs r0, r0, lsl r12
    sub r3, r3, r12
    cmp r3, #0
    bgt L_0205d930
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    add sp, sp, #12
    bx lr
L_0205d930:
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_0205d944:
    mov r2, r3, lsl #23
    and r2, r2, #-2147483648
    bic r3, r3, #256
    clz r12, r0
    movs r0, r0, lsl r12
    sub r3, r3, r12
    cmp r3, #0
    bgt L_0205d974
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    add sp, sp, #12
    bx lr
L_0205d974:
    ands r1, r0, #255
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020637bc
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205dc00
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205d8dc
    tst r3, #4194304
    bne L_0205d8cc
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
L_0205d9e0:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    ands r3, r3, #255
    beq L_0205da48
    movs r0, r0, lsl #1
    bne L_0205db94
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205db84
    cmp r12, #255
    blt L_0205db84
    cmp r1, #0
    beq L_0205dbd0
    b L_0205dbbc
L_0205da20:
    cmp r12, #256
    movge r2, #-2147483648
    movlt r2, #0
    and r3, r3, #255
    ands r12, r12, #255
    beq L_0205dab0
L_0205da38:
    eor r2, r2, #-2147483648
    movs r1, r1, lsl #1
    bne L_0205dbbc
    b L_0205db84
L_0205da48:
    movs r0, r0, lsl #1
    beq L_0205da80
    mov r0, r0, lsr #1
    mov r3, #1
    mov r12, r1, lsr #23
    mov r1, r1, lsl #8
    ands r12, r12, #255
    beq L_0205dab0
    cmp r12, #255
    beq L_0205da38
    orr r1, r1, #-2147483648
    orr r3, r3, r2, lsr #23
    orr r12, r12, r2, lsr #23
    b L_0205d838
L_0205da80:
    mov r3, r1, lsr #23
    mov r0, r1, lsl #9
    ands r2, r3, #255
    beq L_0205daa4
    cmp r2, #255
    blt L_0205dacc
    cmp r0, #0
    bne L_0205db4c
    b L_0205db84
L_0205daa4:
    cmp r0, #0
    beq L_0205daf4
    b L_0205dacc
L_0205dab0:
    movs r1, r1, lsl #1
    beq L_0205dad8
    mov r1, r1, lsr #1
    mov r12, #1
    orr r12, r12, r2, lsr #23
    orr r3, r3, r2, lsr #23
    b L_0205d838
L_0205dacc:
    mov r0, r1
    add sp, sp, #12
    bx lr
L_0205dad8:
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_0205daf4:
    mov r0, #0
    stmfd sp!, {r0, r1, r2, r12, lr}
    bl func_020637bc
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
L_0205db4c:
    mov r3, r0
    mvn r0, #-2147483648
    tst r3, #-2147483648
    addne sp, sp, #12
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020637bc
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #12
    bx lr
L_0205db84:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    add sp, sp, #12
    bx lr
L_0205db94:
    tst r0, #-2147483648
    beq L_0205dbd0
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205dbf4
    cmp r12, #255
    blt L_0205dbf4
    cmp r1, #0
    beq L_0205dbf4
L_0205dbbc:
    tst r1, #-2147483648
    beq L_0205dbd0
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_0205dbd0:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020637bc
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205dc18
    orr r3, r3, #1
    str r3, [r2]
L_0205dbf4:
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_0205dc00:
    add sp, sp, #12
    stmfd sp!, {lr}
    mov r1, #1073741826
    bl func_0205e5ac
    ldmfd sp!, {lr}
    bx lr
L_0205dc18:
    ldmfd sp!, {r0, r1, r2}
    stmfd sp!, {lr}
    mov r12, #67108864
    orr r2, r2, r12
    bl func_0205e510
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
