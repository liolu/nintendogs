#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f4d0();
extern void func_020302b4();
extern void func_020416fc();
// clang-format off
asm void func_ov002_0216a9d4(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_020416fc
    add r1, r4, #0x100
    strh r0, [r1, #0x50]
    add r1, r4, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r1, r4, #0xb1
    mov r0, #0x6
    swpb r0, r0, [r1]
    mov r0, r4
    add r2, r4, #0xb0
    mov r1, #0x2
    swpb r1, r1, [r2]
    bl func_020302b4
    mov r0, r4
    bl func_0202f4d0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
