/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_0207ffd4();
extern void func_02080064();
// clang-format off
asm void func_0207ffc0(void) {
    stmfd sp!, {lr}
    bl func_0207ffd4
    bl func_02080064
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
