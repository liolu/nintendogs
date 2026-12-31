/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
// clang-format off
asm void func_0208462c(void) {
    mrc p15, 0, r0, c7, c10, 1
    bx lr
}
// clang-format on
