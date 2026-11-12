#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02023654();
extern void func_02025548();
extern void func_02026c24();
extern void func_02035164();
// clang-format off
asm void func_02020014(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x11a
    add r1, r4, #0x100
    strh r2, [r1, #0x52]
    bl func_02035164
    add r1, r4, #0x100
    strh r0, [r1, #0x58]
    mov r0, r4
    add r2, r4, #0x97
    mov r1, #0x7
    swpb r1, r1, [r2]
    bl func_02026c24
    mov r0, r4
    bl func_02025548
    mov r0, r4
    mov r1, #0x33
    mov r2, #0x1
    bl func_02023654
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
