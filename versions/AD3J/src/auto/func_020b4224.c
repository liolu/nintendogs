/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Debugger library: masks / unmasks IRQ in the CPSR. ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/isd/isd_irq.c */
#include "m2c.h"
extern s32 func_020b4234(s32 enable);
// clang-format off
asm s32 func_020b4224(void) {
    mov r0, #0
    b func_020b4234
    mov r0, #1
    b func_020b4234
}

asm s32 func_020b4234(s32 enable) {
    ldr r1, =func_020b4234 + 8
    bx r1
    mrs r3, cpsr
    mov r1, r3
    and r1, r1, #0x80
    mov r2, #0x80
    tst r0, r0
    orreq r3, r3, r2
    bicne r3, r3, r2
    msr cpsr_fc, r3
    tst r1, r1
    moveq r0, #1
    movne r0, #0
    bx lr
}
// clang-format on
