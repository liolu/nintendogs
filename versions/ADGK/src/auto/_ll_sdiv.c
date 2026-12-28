/* Metrowerks runtime: 64-bit signed division, entered in the middle by _ll_udiv.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/ll_sdiv.c */
void _ll_div_core(void);
extern void _s32_div_f();
// clang-format off
asm void _ll_sdiv(void) {
    stmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    eor r4, r1, r3
    mov r4, r4, asr #1
    mov r4, r4, lsl #1
}

asm void _ll_sdiv_common(void) {
    orrs r5, r3, r2
    bne L_020591b0
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
L_020591b0:
    mov r5, r0, lsr #31
    add r5, r5, r1
    mov r6, r2, lsr #31
    add r6, r6, r3
    orrs r6, r5, r6
    bne L_020591e4
    mov r1, r2
    bl _s32_div_f
    ands r4, r4, #1
    movne r0, r1
    mov r1, r0, asr #31
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
L_020591e4:
    cmp r1, #0
    bge L_020591f4
    rsbs r0, r0, #0
    rsc r1, r1, #0
L_020591f4:
    cmp r3, #0
    dcd 0xaa000001 // bge _ll_div_core, the next function
    rsbs r2, r2, #0
    rsc r3, r3, #0
}

asm void _ll_div_core(void) {
    orrs r5, r1, r0
    beq L_02059328
    mov r5, #0
    mov r6, #1
    cmp r3, #0
    bmi L_02059230
L_0205921c:
    add r5, r5, #1
    adds r2, r2, r2
    adcs r3, r3, r3
    bpl L_0205921c
    add r6, r6, r5
L_02059230:
    cmp r1, #0
    blt L_02059250
L_02059238:
    cmp r6, #1
    beq L_02059250
    sub r6, r6, #1
    adds r0, r0, r0
    adcs r1, r1, r1
    bpl L_02059238
L_02059250:
    mov r7, #0
    mov r12, #0
    mov r11, #0
    b L_02059278
L_02059260:
    orr r12, r12, #1
    subs r6, r6, #1
    beq L_020592d0
    adds r0, r0, r0
    adcs r1, r1, r1
    adcs r7, r7, r7
L_02059278:
    subs r0, r0, r2
    sbcs r1, r1, r3
    sbcs r7, r7, #0
    adds r12, r12, r12
    adc r11, r11, r11
    cmp r7, #0
    bge L_02059260
L_02059294:
    subs r6, r6, #1
    beq L_020592c8
    adds r0, r0, r0
    adcs r1, r1, r1
    adc r7, r7, r7
    adds r0, r0, r2
    adcs r1, r1, r3
    adc r7, r7, #0
    adds r12, r12, r12
    adc r11, r11, r11
    cmp r7, #0
    bge L_02059260
    b L_02059294
L_020592c8:
    adds r0, r0, r2
    adc r1, r1, r3
L_020592d0:
    ands r7, r4, #1
    moveq r0, r12
    moveq r1, r11
    beq L_02059308
    subs r7, r5, #32
    movge r0, r1, lsr r7
    bge L_0205932c
    rsb r7, r5, #32
    mov r0, r0, lsr r5
    orr r0, r0, r1, lsl r7
    mov r1, r1, lsr r5
    b L_02059308
    mov r0, r1, lsr r7
    mov r1, #0
L_02059308:
    cmp r4, #0
    blt L_02059318
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
L_02059318:
    rsbs r0, r0, #0
    rsc r1, r1, #0
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
L_02059328:
    mov r0, #0
L_0205932c:
    mov r1, #0
    cmp r4, #0
    blt L_02059318
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
}
// clang-format on
