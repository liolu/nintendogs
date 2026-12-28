/* Metrowerks runtime: software float multiplication.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fmul.c */
extern void func_0205e95c();
extern void func_0205ea10();
extern void func_02063cb8();
// clang-format off
asm void _fmul(void) {
    stmfd sp!, {r0, r1}
    eor r2, r0, r1
    and r2, r2, #-2147483648
    mov r12, #255
    ands r3, r12, r0, lsr #23
    mov r0, r0, lsl #8
    cmpne r3, #255
    beq L_0205d854
    orr r0, r0, #-2147483648
    ands r12, r12, r1, lsr #23
    mov r1, r1, lsl #8
    cmpne r12, #255
    beq L_0205d894
    orr r1, r1, #-2147483648
L_0205d76c:
    add r12, r3, r12
    umull r1, r3, r0, r1
    cmp r1, #0
    orrne r3, r3, #1
    movs r0, r3
    addpl r0, r0, r0
    subpl r12, r12, #1
    subs r12, r12, #127
    bmi L_0205d920
    cmp r12, #254
    bge L_0205da60
    ands r3, r0, #255
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    addeq sp, sp, #8
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063cb8
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r1, [r12]
    tst r1, #4096
    bne L_0205dbfc
    orr r1, r1, #16
    str r1, [r12]
    tst r1, #8388608
    bne L_0205d838
    tst r1, #4194304
    bne L_0205d828
    tst r3, #128
    addeq sp, sp, #8
    bxeq lr
    ands r3, r3, #127
    andeqs r3, r0, #1
    addeq sp, sp, #8
    bxeq lr
L_0205d7fc:
    add r0, r0, #1
    mov r3, r0, lsl #1
    cmn r3, #16777216
    addcc sp, sp, #8
    bxcc lr
    tst r1, #1024
    bne L_0205db80
    orr r1, r1, #20
    str r1, [r12]
    add sp, sp, #8
    bx lr
L_0205d828:
    cmp r2, #0
    beq L_0205d7fc
    add sp, sp, #8
    bx lr
L_0205d838:
    tst r1, #4194304
    addne sp, sp, #8
    bxne lr
    cmp r2, #0
    bne L_0205d7fc
    add sp, sp, #8
    bx lr
L_0205d854:
    cmp r3, #0
    beq L_0205d8a8
    movs r0, r0, lsl #1
    bne L_0205d9f4
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205d888
    cmp r12, #255
    blt L_0205d9e4
    cmp r1, #0
    beq L_0205d9e4
    b L_0205da1c
L_0205d888:
    cmp r1, #0
    beq L_0205da30
    b L_0205d9e4
L_0205d894:
    cmp r12, #0
    beq L_0205d904
L_0205d89c:
    movs r1, r1, lsl #1
    bne L_0205da1c
    b L_0205d9e4
L_0205d8a8:
    movs r0, r0, lsl #1
    beq L_0205d8e0
    mov r0, r0, lsr #1
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #1
    mov r12, r1, lsr #23
    mov r1, r1, lsl #8
    ands r12, r12, #255
    beq L_0205d904
    cmp r12, #255
    beq L_0205d89c
    orr r1, r1, #-2147483648
    b L_0205d76c
L_0205d8e0:
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205db54
    cmp r12, #255
    blt L_0205db54
    cmp r1, #0
    beq L_0205da30
    b L_0205da1c
L_0205d904:
    movs r1, r1, lsl #1
    beq L_0205db54
    mov r1, r1, lsr #1
    clz r12, r1
    movs r1, r1, lsl r12
    rsb r12, r12, #1
    b L_0205d76c
L_0205d920:
    stmfd sp!, {r0, r1, r2, r12, lr}
    bl func_02063cb8
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, r12, lr}
    ldr r3, [r3]
    tst r3, #2048
    bne L_0205dbc0
    cmn r12, #24
    beq L_0205d9dc
    bmi L_0205db08
    mov r3, r0
    mov r0, r0, lsr #8
    rsb r12, r12, #0
    orr r0, r2, r0, lsr r12
    rsb r12, r12, #24
    movs r1, r3, lsl r12
    addeq sp, sp, #8
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063cb8
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205dbfc
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205d9cc
    tst r3, #4194304
    bne L_0205d9bc
    tst r1, #-2147483648
    addeq sp, sp, #8
    bxeq lr
    movs r1, r1, lsl #1
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #8
    bx lr
L_0205d9bc:
    cmp r2, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L_0205d9cc:
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    bx lr
L_0205d9dc:
    mov r0, r0, lsl #1
    b L_0205dab8
L_0205d9e4:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    add sp, sp, #8
    bx lr
L_0205d9f4:
    tst r0, #-2147483648
    beq L_0205da30
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205da54
    cmp r12, #255
    blt L_0205da54
    cmp r1, #0
    beq L_0205da54
L_0205da1c:
    tst r1, #-2147483648
    beq L_0205da30
    mvn r0, #-2147483648
    add sp, sp, #8
    bx lr
L_0205da30:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02063cb8
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205dbe4
    orr r3, r3, #1
    str r3, [r2]
L_0205da54:
    mvn r0, #-2147483648
    add sp, sp, #8
    bx lr
L_0205da60:
    stmfd sp!, {r0, r2, r3, r12, lr}
    bl func_02063cb8
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, r12, lr}
    ldr r3, [r1]
    tst r3, #1024
    bne L_0205db9c
    orr r3, r3, #20
    str r3, [r1]
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    tst r3, #8388608
    bne L_0205daa4
    tst r3, #4194304
    subne r0, r0, r2, lsr #31
    add sp, sp, #8
    bx lr
L_0205daa4:
    sub r0, r0, #1
    tst r3, #4194304
    addeq r0, r0, r2, lsr #31
    add sp, sp, #8
    bx lr
L_0205dab8:
    movs r1, r0
    mov r0, r2
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063cb8
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205dbfc
    orr r3, r3, #24
    str r3, [r12]
    cmp r1, #0
    tst r3, #8388608
    bne L_0205db70
    tst r3, #4194304
    bne L_0205db60
    cmp r1, #0
    addne r0, r0, #1
    add sp, sp, #8
    bx lr
L_0205db08:
    mov r0, r2
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063cb8
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205dbfc
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0205db70
    tst r3, #4194304
    addeq sp, sp, #8
    bxeq lr
    cmp r0, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L_0205db54:
    mov r0, r2
    add sp, sp, #8
    bx lr
L_0205db60:
    cmp r2, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L_0205db70:
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    bx lr
L_0205db80:
    add sp, sp, #8
    sub r0, r0, #1610612736
    stmfd sp!, {lr}
    mov r1, #268435459
    bl func_0205ea10
    ldmfd sp!, {lr}
    bx lr
L_0205db9c:
    add sp, sp, #8
    sub r12, r12, #192
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    stmfd sp!, {lr}
    mov r1, #268435459
    bl func_0205ea10
    ldmfd sp!, {lr}
    bx lr
L_0205dbc0:
    add sp, sp, #8
    add r12, r12, #192
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    stmfd sp!, {lr}
    mov r1, #536870915
    bl func_0205ea10
    ldmfd sp!, {lr}
    bx lr
L_0205dbe4:
    ldmfd sp!, {r0, r1}
    stmfd sp!, {lr}
    mov r2, #67108867
    bl func_0205e95c
    ldmfd sp!, {lr}
    bx lr
L_0205dbfc:
    add sp, sp, #8
    stmfd sp!, {lr}
    mov r1, #1073741827
    bl func_0205ea10
    ldmfd sp!, {lr}
    bx lr
}

asm void _frsb(void) {
    eor r0, r0, r1
    eor r1, r0, r1
    eor r0, r0, r1
}
// clang-format on
