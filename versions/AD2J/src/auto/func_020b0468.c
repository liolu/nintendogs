/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
// clang-format off
asm void func_020b0468(void) {
    mov r1, #0
L_020b046c:
    mov r0, #0
L_020b0470:
    orr r2, r1, r0
    mcr p15, 0, r2, c7, c14, 2
    add r0, r0, #32
    cmp r0, #1024
    blt L_020b0470
    add r1, r1, #1073741824
    cmp r1, #0
    bne L_020b046c
    bx lr
}
// clang-format on
