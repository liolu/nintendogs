/* compiler: 1.2/base -thumb */
/* NitroSDK MTX_RotZ43_ (`asm void` in fx_mtx43.c, same instructions one by one) */
// clang-format off
asm void func_01ffdaf8(void) {
    stmia r0!, {r2}
    mov r3, #0x0
    stmia r0!, {r1, r3}
    neg r1, r1
    stmia r0!, {r1, r2, r3}
    mov r1, #0x0
    mov r2, #0x0
    mov r3, #0x1
    lsl r3, r3, #0xc
    stmia r0!, {r1, r2, r3}
    mov r3, #0x0
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
