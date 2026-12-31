/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_020b0a0c();
extern void func_020b0a9c();
// clang-format off
asm void func_020b09f8(void) {
    stmfd sp!, {lr}
    bl func_020b0a0c
    bl func_020b0a9c
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
