/* compiler: 1.2/base -thumb */
/* NitroSDK MTX_RotY43_ (`asm void` in fx_mtx43.c, same instructions one by one) */
// clang-format off
asm void func_01ffdadc(void) {
    str r1, [r0, #0x18]
    mov r3, #0x0
    stmia r0!, {r2, r3}
    neg r1, r1
    stmia r0!, {r1, r3}
    mov r1, #0x1
    lsl r1, r1, #0xc
    stmia r0!, {r1, r3}
    add r0, #0x4
    mov r1, #0x0
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r3}
    bx lr
}
// clang-format on
