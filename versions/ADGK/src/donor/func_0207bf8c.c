/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_0207bfa0();
extern void func_0207c030();
// clang-format off
asm void func_0207bf8c(void) {
    stmfd sp!, {lr}
    bl func_0207bfa0
    bl func_0207c030
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
