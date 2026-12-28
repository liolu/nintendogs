/* compiler: 1.2/base -thumb */
/* NitroSDK MI_Zero36B (`asm void` in mi, same instructions one by one) */
// clang-format off
asm void func_0206cae8(void) {
    mov r1, #0x0
    mov r2, #0x0
    mov r3, #0x0
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
