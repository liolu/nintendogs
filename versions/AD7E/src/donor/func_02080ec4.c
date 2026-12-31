/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_02080ed8();
extern void func_02080f68();
// clang-format off
asm void func_02080ec4(void) {
    stmfd sp!, {lr}
    bl func_02080ed8
    bl func_02080f68
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
