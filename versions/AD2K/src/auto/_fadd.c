/* Metrowerks runtime: software float addition; its entry branches into the body of _fsub.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fadd.c */
extern void __fsub_same_sign();
extern void func_02059a2c();
extern void func_02059ae0();
extern void func_0205ed88();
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
    beq L_02057040
    mov r12, r1, lsr #23
    orr r1, r2, r1, lsl #8
    ands r2, r12, #255
    beq L_02057080
L_02056f40:
    subs r12, r3, r12
    beq L_02056f60
    cmp r12, #28
    movge r12, #31
    rsb r2, r12, #32
    movs r2, r1, lsl r2
    mov r1, r1, lsr r12
    orrne r1, r1, #1
L_02056f60:
    adds r0, r0, r1
    bcc L_02056f80
    and r1, r0, #1
    orr r0, r1, r0, rrx
    add r3, r3, #1
    and r2, r3, #255
    cmp r2, #255
    beq L_020571d0
L_02056f80:
    ands r1, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_02057340
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_02057024
    tst r3, #4194304
    bne L_02057014
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addeq sp, sp, #12
    bxeq lr
L_02056fe8:
    add r0, r0, #1
    mov r1, r0, lsl #1
    cmn r1, #16777216
    addcc sp, sp, #12
    bxcc lr
    tst r3, #1024
    bne L_020572e8
    orr r3, r3, #20
    str r3, [r12]
    add sp, sp, #12
    bx lr
L_02057014:
    cmp r0, #0
    bpl L_02056fe8
    add sp, sp, #12
    bx lr
L_02057024:
    tst r3, #4194304
    addne sp, sp, #12
    bxne lr
    cmp r0, #0
    bmi L_02056fe8
    add sp, sp, #12
    bx lr
L_02057040:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    ands r3, r3, #255
    beq L_020570a4
    movs r0, r0, lsl #1
    bne L_0205727c
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0205726c
    cmp r12, #255
    blt L_0205726c
    cmp r1, #0
    beq L_0205726c
    b L_020572a4
L_02057080:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    and r3, r3, #255
    ands r12, r12, #255
    beq L_02057100
L_02057098:
    movs r1, r1, lsl #1
    bne L_020572a4
    b L_0205726c
L_020570a4:
    movs r0, r0, lsl #1
    beq L_020570dc
    mov r3, #1
    mov r0, r0, lsr #1
    mov r12, r1, lsr #23
    mov r1, r1, lsl #8
    ands r12, r12, #255
    beq L_02057100
    cmp r12, #255
    beq L_02057098
    orr r1, r1, #-2147483648
    orr r3, r3, r2, lsr #23
    orr r12, r12, r2, lsr #23
    b L_02056f40
L_020570dc:
    mov r3, r1, lsr #23
    mov r0, r1, lsl #9
    ands r3, r3, #255
    beq L_020571a8
    cmp r3, #255
    blt L_020571a8
    cmp r0, #0
    beq L_0205726c
    b L_02057234
L_02057100:
    movs r1, r1, lsl #1
    beq L_020571b4
    mov r1, r1, lsr #1
    mov r12, #1
    orr r3, r3, r2, lsr #23
    orr r12, r12, r2, lsr #23
    cmp r0, #0
    bmi L_02056f40
    adds r0, r0, r1
    bcc L_02057134
    and r1, r0, #1
    orr r0, r1, r0, rrx
    add r12, r12, #1
L_02057134:
    cmp r0, #0
    subge r12, r12, #1
    ands r1, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r12, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_02057340
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_02057024
    tst r3, #4194304
    bne L_02057014
    tst r1, #128
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
L_020571a8:
    mov r0, r1
    add sp, sp, #12
    bx lr
L_020571b4:
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
L_020571d0:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #1024
    bne L_02057304
    orr r3, r3, #20
    str r3, [r12]
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    tst r3, #8388608
    bne L_02057220
    tst r3, #4194304
    subne r0, r0, r2, lsr #31
    add sp, sp, #12
    bx lr
L_02057220:
    sub r0, r0, #1
    tst r3, #4194304
    addeq r0, r0, r2, lsr #31
    add sp, sp, #12
    bx lr
L_02057234:
    mov r3, r0
    mvn r0, #-2147483648
    tst r3, #-2147483648
    addne sp, sp, #12
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_0205ed88
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #12
    bx lr
L_0205726c:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    add sp, sp, #12
    bx lr
L_0205727c:
    tst r0, #-2147483648
    beq L_020572b8
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_020572dc
    cmp r12, #255
    blt L_020572dc
    cmp r1, #0
    beq L_020572dc
L_020572a4:
    tst r1, #-2147483648
    beq L_020572b8
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_020572b8:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_0205ed88
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_02057324
    orr r3, r3, #1
    str r3, [r2]
L_020572dc:
    mvn r0, #-2147483648
    add sp, sp, #12
    bx lr
L_020572e8:
    add sp, sp, #12
    sub r0, r0, #1610612736
    stmfd sp!, {lr}
    mov r1, #268435457
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
L_02057304:
    add sp, sp, #12
    orr r0, r2, r0, lsr #8
    add r0, r0, #520093696
    stmfd sp!, {lr}
    mov r1, #268435457
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
L_02057324:
    ldmfd sp!, {r0, r1, r2}
    stmfd sp!, {lr}
    mov r12, #67108864
    orr r2, r2, r12
    bl func_02059a2c
    ldmfd sp!, {lr}
    bx lr
L_02057340:
    add sp, sp, #12
    stmfd sp!, {lr}
    mov r1, #1073741825
    bl func_02059ae0
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
