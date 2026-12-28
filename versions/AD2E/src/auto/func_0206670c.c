/* compiler: 1.2/base -thumb */
/* NitroSDK MTX_Scale22_ (`asm void` in fx_mtx22.c, same instructions one by one) */
// clang-format off
asm void func_0206670c(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r2, [r0, #0x8]
    mov r2, #0x0
    stmia r0!, {r1, r2}
    bx lr
}
// clang-format on
