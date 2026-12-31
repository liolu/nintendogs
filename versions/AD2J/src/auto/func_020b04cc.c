/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
// clang-format off
asm void func_020b04cc(void) {
    add r1, r1, r0
    bic r0, r0, #31
L_020b04d4:
    mcr p15, 0, r0, c7, c14, 1
    add r0, r0, #32
    cmp r0, r1
    blt L_020b04d4
    bx lr
}
// clang-format on
