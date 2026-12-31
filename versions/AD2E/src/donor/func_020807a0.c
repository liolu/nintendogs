/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_020807b4();
extern void func_02080844();
// clang-format off
asm void func_020807a0(void) {
    stmfd sp!, {lr}
    bl func_020807b4
    bl func_02080844
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
