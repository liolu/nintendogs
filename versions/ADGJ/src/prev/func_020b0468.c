#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020b0468(void) {
    mov r1, #0x0
L_02092c00:
    mov r0, #0x0
L_02092c04:
    orr r2, r1, r0
    mcr p15, 0, r2, c7, c14, 2
    add r0, r0, #0x20
    cmp r0, #0x400
    blt L_02092c04
    add r1, r1, #0x40000000
    cmp r1, #0x0
    bne L_02092c00
    bx lr
}
// clang-format on
