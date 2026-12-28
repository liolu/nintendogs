/* Metrowerks runtime: software float addition; its entry branches into the body of _fsub.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fadd.c */
extern void __fsub_same_sign();
extern void func_0205e510();
extern void func_0205e5ac();
extern void func_020637bc();
// clang-format off
asm void _fadd(void) {
    mov r2, #1
    stmfd sp!, {r0, r1, r2}
    eors r2, r0, r1
    eormi r1, r1, #-2147483648
    bmi __fsub_same_sign
}

asm void __fadd_same_sign(void) {
    subs r12, r0, r1
    subcc r0, r0, r12
    addcc r1, r1, r12
    mov r2, #-2147483648
    mov r3, r0, lsr #23
    orr r0, r2, r0, lsl #8
    ands r12, r3, #255
    cmpne r12, #255
    beq L_0205bb3c
    mov r12, r1, lsr #23
    orr r1, r2, r1, lsl #8
    ands r2, r12, #255
    beq L_0205bb7c
L_0205ba3c:
    subs r12, r3, r12
    beq L_0205ba5c
    cmp r12, #28
    movge r12, #31
    rsb r2, r12, #32
    movs r2, r1, lsl r2
    mov r1, r1, lsr r12
    orrne r1, r1, #1
L_0205ba5c:
    adds r0, r0, r1
    bcc L_0205ba7c
    and r1, r0, #1
    orr r0, r1, r0, rrx
    add r3, r3, #1
    and r2, r3, #255
    cmp r2, #255
    beq L_0205bccc
L_0205ba7c:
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
    bne L_0205be3c
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205bb20
    tst r3, #4194304
    bne L_0205bb10
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addeq sp, sp, #12
    bxeq lr
L_0205bae4:
    add r0, r0, #1
    mov r1, r0, lsl #1
    cmn r1, #16777216
    addcc sp, sp, #12
    bxcc lr
    tst r3, #1024
    bne L_0205bde4
    orr r3, r3, #20
    str r3, [r12]
    add sp, sp, #12
    bx lr
L_0205bb10:
    cmp r0, #0
    bpl L_0205bae4
    add sp, sp, #12
    bx lr
L_0205bb20:
    tst r3, #4194304
    addne sp, sp, #12
    bxne lr
    cmp r0, #0
    bmi L_0205bae4
    add sp, sp, #12
    bx lr
L_0205bb3c:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    ands r3, r3, #255
    beq L_0205bba0
    movs r0, r0, lsl #1
    bne L_0205bd78
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205bd68
    cmp r12, #255
    blt L_0205bd68
    cmp r1, #0
    beq L_0205bd68
    b L_0205bda0
L_0205bb7c:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    and r3, r3, #255
    ands r12, r12, #255
    beq L_0205bbfc
L_0205bb94:
    movs r1, r1, lsl #1
    bne L_0205bda0
    b L_0205bd68
L_0205bba0:
    movs r0, r0, lsl #1
    beq L_0205bbd8
    mov r3, #1
    mov r0, r0, lsr #1
    mov r12, r1, lsr #23
    mov r1, r1, lsl #8
    ands r12, r12, #255
    beq L_0205bbfc
    cmp r12, #255
    beq L_0205bb94
    orr r1, r1, #-2147483648
    orr r3, r3, r2, lsr #23
    orr r12, r12, r2, lsr #23
    b L_0205ba3c
L_0205bbd8:
    mov r3, r1, lsr #23
    mov r0, r1, lsl #9
    ands r3, r3, #255
    beq L_0205bca4
    cmp r3, #255
    blt L_0205bca4
    cmp r0, #0
    beq L_0205bd68
    b L_0205bd30
L_0205bbfc:
    movs r1, r1, lsl #1
    beq L_0205bcb0
    mov r1, r1, lsr #1
    mov r12, #1
    orr r3, r3, r2, lsr #23
    orr r12, r12, r2, lsr #23
    cmp r0, #0
    bmi L_0205ba3c
    adds r0, r0, r1
    bcc L_0205bc30
    and r1, r0, #1
    orr r0, r1, r0, rrx
    add r12, r12, #1
L_0205bc30:
    cmp r0, #0
    subge r12, r12, #1
    ands r1, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r12, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020637bc
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0205be3c
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0205bb20
    tst r3, #4194304
    bne L_0205bb10
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
L_0205bca4:
    mov r0, r1
    add sp, sp, #12
    bx lr
L_0205bcb0:
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_0205bccc:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020637bc
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #1024
    bne L_0205be00
    orr r3, r3, #20
    str r3, [r12]
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    tst r3, #8388608
    bne L_0205bd1c
    tst r3, #4194304
    subne r0, r0, r2, lsr #31
    add sp, sp, #12
    bx lr
L_0205bd1c:
    sub r0, r0, #1
    tst r3, #4194304
    addeq r0, r0, r2, lsr #31
    add sp, sp, #12
    bx lr
L_0205bd30:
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
L_0205bd68:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    add sp, sp, #12
    bx lr
L_0205bd78:
    tst r0, #-2147483648
    beq L_0205bdb4
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205bdd8
    cmp r12, #255
    blt L_0205bdd8
    cmp r1, #0
    beq L_0205bdd8
L_0205bda0:
    tst r1, #-2147483648
    beq L_0205bdb4
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_0205bdb4:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020637bc
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205be20
    orr r3, r3, #1
    str r3, [r2]
L_0205bdd8:
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_0205bde4:
    add sp, sp, #12
    sub r0, r0, #1610612736
    stmfd sp!, {lr}
    mov r1, #268435457
    bl func_0205e5ac
    ldmfd sp!, {lr}
    bx lr
L_0205be00:
    add sp, sp, #12
    orr r0, r2, r0, lsr #8
    add r0, r0, #520093696
    stmfd sp!, {lr}
    mov r1, #268435457
    bl func_0205e5ac
    ldmfd sp!, {lr}
    bx lr
L_0205be20:
    ldmfd sp!, {r0, r1, r2}
    stmfd sp!, {lr}
    mov r12, #67108864
    orr r2, r2, r12
    bl func_0205e510
    ldmfd sp!, {lr}
    bx lr
L_0205be3c:
    add sp, sp, #12
    stmfd sp!, {lr}
    mov r1, #1073741825
    bl func_0205e5ac
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
