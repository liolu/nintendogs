/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_02080d98();
extern void func_02080e28();
// clang-format off
asm void func_02080d84(void) {
    stmfd sp!, {lr}
    bl func_02080d98
    bl func_02080e28
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
