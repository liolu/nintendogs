#include "m2c.h"

#include "globals.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern char func_01ffd960[];
// clang-format off
asm void func_01ffd908(void) {
    stmfd sp!, {lr}
    mov ip, #0x4000000
    add ip, ip, #0x210
    ldr r1, [ip, #-0x8]
    cmp r1, #0x0
    ldmeqfd sp!, {pc}
    ldmia ip, {r1, r2}
    ands r1, r1, r2
    ldmeqfd sp!, {pc}
    mov r3, #0x80000000
L_01ffd930:
    clz r0, r1
    bics r1, r1, r3, lsr r0
    bne L_01ffd930
    mov r1, r3, lsr r0
    str r1, [ip, #0x4]
    rsbs r0, r0, #0x1f
    ldr r1, =data_027c0008
    ldr r0, [r1, r0, lsl #0x2]
    ldr lr, =func_01ffd960
    bx r0
}
// clang-format on
