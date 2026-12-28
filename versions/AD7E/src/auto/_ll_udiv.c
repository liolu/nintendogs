/* Metrowerks runtime: 64-bit unsigned division and modulo; branches into the middle of _ll_sdiv.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/ll_udiv.c */
extern void _ll_div_core();
extern void _ll_sdiv_common();
void _ll_udiv_common(void);
extern void _u32_div_not_0_f();
// clang-format off
asm void _ll_udiv(void) {
    stmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    mov r4, #0
    b _ll_udiv_common
}

asm void _ull_mod(void) {
    stmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    mov r4, #1
}

asm void _ll_udiv_common(void) {
    orrs r5, r3, r2
    bne L_0205e0fc
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
L_0205e0fc:
    orrs r5, r1, r3
    bne _ll_div_core
    mov r1, r2
    bl _u32_div_not_0_f
    cmp r4, #0
    movne r0, r1
    mov r1, #0
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
    stmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    mov r4, r1
    orr r4, r4, #1
    b _ll_sdiv_common
}
// clang-format on
