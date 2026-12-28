/* Metrowerks runtime: software float multiplication.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fmul.c */
extern void func_02059a2c();
extern void func_02059ae0();
extern void func_0205ed88();
// clang-format off
asm void _fmul(void) {
    stmfd sp!, {r0, r1}
    eor r2, r0, r1
    and r2, r2, #-2147483648
    mov r12, #255
    ands r3, r12, r0, lsr #23
    mov r0, r0, lsl #8
    cmpne r3, #255
    beq L_02058924
    orr r0, r0, #-2147483648
    ands r12, r12, r1, lsr #23
    mov r1, r1, lsl #8
    cmpne r12, #255
    beq L_02058964
    orr r1, r1, #-2147483648
L_0205883c:
    add r12, r3, r12
    umull r1, r3, r0, r1
    cmp r1, #0
    orrne r3, r3, #1
    movs r0, r3
    addpl r0, r0, r0
    subpl r12, r12, #1
    subs r12, r12, #127
    bmi L_020589f0
    cmp r12, #254
    bge L_02058b30
    ands r3, r0, #255
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    addeq sp, sp, #8
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r1, [r12]
    tst r1, #4096
    bne L_02058ccc
    orr r1, r1, #16
    str r1, [r12]
    tst r1, #8388608
    bne L_02058908
    tst r1, #4194304
    bne L_020588f8
    tst r3, #128
    addeq sp, sp, #8
    bxeq lr
    ands r3, r3, #127
    andeqs r3, r0, #1
    addeq sp, sp, #8
    bxeq lr
L_020588cc:
    add r0, r0, #1
    mov r3, r0, lsl #1
    cmn r3, #16777216
    addcc sp, sp, #8
    bxcc lr
    tst r1, #1024
    bne L_02058c50
    orr r1, r1, #20
    str r1, [r12]
    add sp, sp, #8
    bx lr
L_020588f8:
    cmp r2, #0
    beq L_020588cc
    add sp, sp, #8
    bx lr
L_02058908:
    tst r1, #4194304
    addne sp, sp, #8
    bxne lr
    cmp r2, #0
    bne L_020588cc
    add sp, sp, #8
    bx lr
L_02058924:
    cmp r3, #0
    beq L_02058978
    movs r0, r0, lsl #1
    bne L_02058ac4
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_02058958
    cmp r12, #255
    blt L_02058ab4
    cmp r1, #0
    beq L_02058ab4
    b L_02058aec
L_02058958:
    cmp r1, #0
    beq L_02058b00
    b L_02058ab4
L_02058964:
    cmp r12, #0
    beq L_020589d4
L_0205896c:
    movs r1, r1, lsl #1
    bne L_02058aec
    b L_02058ab4
L_02058978:
    movs r0, r0, lsl #1
    beq L_020589b0
    mov r0, r0, lsr #1
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #1
    mov r12, r1, lsr #23
    mov r1, r1, lsl #8
    ands r12, r12, #255
    beq L_020589d4
    cmp r12, #255
    beq L_0205896c
    orr r1, r1, #-2147483648
    b L_0205883c
L_020589b0:
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_02058c24
    cmp r12, #255
    blt L_02058c24
    cmp r1, #0
    beq L_02058b00
    b L_02058aec
L_020589d4:
    movs r1, r1, lsl #1
    beq L_02058c24
    mov r1, r1, lsr #1
    clz r12, r1
    movs r1, r1, lsl r12
    rsb r12, r12, #1
    b L_0205883c
L_020589f0:
    stmfd sp!, {r0, r1, r2, r12, lr}
    bl func_0205ed88
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, r12, lr}
    ldr r3, [r3]
    tst r3, #2048
    bne L_02058c90
    cmn r12, #24
    beq L_02058aac
    bmi L_02058bd8
    mov r3, r0
    mov r0, r0, lsr #8
    rsb r12, r12, #0
    orr r0, r2, r0, lsr r12
    rsb r12, r12, #24
    movs r1, r3, lsl r12
    addeq sp, sp, #8
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_02058ccc
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_02058a9c
    tst r3, #4194304
    bne L_02058a8c
    tst r1, #-2147483648
    addeq sp, sp, #8
    bxeq lr
    movs r1, r1, lsl #1
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #8
    bx lr
L_02058a8c:
    cmp r2, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L_02058a9c:
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    bx lr
L_02058aac:
    mov r0, r0, lsl #1
    b L_02058b88
L_02058ab4:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    add sp, sp, #8
    bx lr
L_02058ac4:
    tst r0, #-2147483648
    beq L_02058b00
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_02058b24
    cmp r12, #255
    blt L_02058b24
    cmp r1, #0
    beq L_02058b24
L_02058aec:
    tst r1, #-2147483648
    beq L_02058b00
    mvn r0, #-2147483648
    add sp, sp, #8
    bx lr
L_02058b00:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_0205ed88
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_02058cb4
    orr r3, r3, #1
    str r3, [r2]
L_02058b24:
    mvn r0, #-2147483648
    add sp, sp, #8
    bx lr
L_02058b30:
    stmfd sp!, {r0, r2, r3, r12, lr}
    bl func_0205ed88
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, r12, lr}
    ldr r3, [r1]
    tst r3, #1024
    bne L_02058c6c
    orr r3, r3, #20
    str r3, [r1]
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    tst r3, #8388608
    bne L_02058b74
    tst r3, #4194304
    subne r0, r0, r2, lsr #31
    add sp, sp, #8
    bx lr
L_02058b74:
    sub r0, r0, #1
    tst r3, #4194304
    addeq r0, r0, r2, lsr #31
    add sp, sp, #8
    bx lr
L_02058b88:
    movs r1, r0
    mov r0, r2
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_02058ccc
    orr r3, r3, #24
    str r3, [r12]
    cmp r1, #0
    tst r3, #8388608
    bne L_02058c40
    tst r3, #4194304
    bne L_02058c30
    cmp r1, #0
    addne r0, r0, #1
    add sp, sp, #8
    bx lr
L_02058bd8:
    mov r0, r2
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_02058ccc
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_02058c40
    tst r3, #4194304
    addeq sp, sp, #8
    bxeq lr
    cmp r0, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L_02058c24:
    mov r0, r2
    add sp, sp, #8
    bx lr
L_02058c30:
    cmp r2, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L_02058c40:
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    bx lr
L_02058c50:
    add sp, sp, #8
    sub r0, r0, #1610612736
    stmfd sp!, {lr}
    mov r1, #268435459
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
L_02058c6c:
    add sp, sp, #8
    sub r12, r12, #192
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    stmfd sp!, {lr}
    mov r1, #268435459
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
L_02058c90:
    add sp, sp, #8
    add r12, r12, #192
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    stmfd sp!, {lr}
    mov r1, #536870915
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
L_02058cb4:
    ldmfd sp!, {r0, r1}
    stmfd sp!, {lr}
    mov r2, #67108867
    bl func_02059a2c
    ldmfd sp!, {lr}
    bx lr
L_02058ccc:
    add sp, sp, #8
    stmfd sp!, {lr}
    mov r1, #1073741827
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
}

asm void _frsb(void) {
    eor r0, r0, r1
    eor r1, r0, r1
    eor r0, r0, r1
}
// clang-format on
