/* compiler: 1.2/base -thumb */
/* NitroSDK MTX_Scale43_ (`asm void` in fx_mtx43.c, same instructions one by one) */
// clang-format off
asm void func_0206242c(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r3, [r0, #0x1c]
    mov r3, #0x0
    stmia r0!, {r1, r3}
    stmia r0!, {r1, r2, r3}
    mov r2, #0x0
    stmia r0!, {r1, r3}
    add r0, #0x4
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
