/* Metrowerks runtime: 32-bit unsigned division; add pc, pc, r2, lsl #2 jumps into an unrolled ladder.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/Sojews/fossil-fighters-decomp (CC0) libs/msl/src/runtime_arm_div.c */
// clang-format off
asm void _u32_div_f(void) {
    cmp r1, #0
    bxeq lr
}

asm void _u32_div_not_0_f(void) {
    cmp r0, r1
    movcc r1, r0
    movcc r0, #0
    bxcc lr
    mov r2, #28
    mov r3, r0, lsr #4
    cmp r1, r3, lsr #12
    suble r2, r2, #16
    movle r3, r3, lsr #16
    cmp r1, r3, lsr #4
    suble r2, r2, #8
    movle r3, r3, lsr #8
    cmp r1, r3
    suble r2, r2, #4
    movle r3, r3, lsr #4
    mov r0, r0, lsl r2
    rsb r1, r1, #0
    adds r0, r0, r0
    add r2, r2, r2, lsl #1
    add pc, pc, r2, lsl #2
    nop
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    mov r1, r3
    bx lr
}
// clang-format on
