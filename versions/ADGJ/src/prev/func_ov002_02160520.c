#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f180();
extern void func_0202fdb4();
extern void func_0203d6f4();
// clang-format off
asm void func_ov002_02160520(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0xa2
    strh r2, [r1, #0x50]
    mov r3, #0x4
    strh r3, [r1, #0x54]
    add r2, r4, #0xac
    mov r1, #0x13
    swpb r1, r1, [r2]
    add r2, r4, #0xb0
    swpb r1, r3, [r2]
    bl func_0202fdb4
    mov r0, r4
    bl func_0202f180
    mov r0, r4
    bl func_0203d6f4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
