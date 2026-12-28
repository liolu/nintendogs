#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202a164();
extern void func_0202eec4();
extern void func_0202fe14();
extern void func_02037070();
// clang-format off
asm void func_ov002_02165d88(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x18b
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0xe
    swpb r1, r1, [r2]
    bl func_0202a164
    add r1, r4, #0xa8
    swpb r0, r0, [r1]
    mov r0, r4
    add r2, r4, #0xb0
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    mov r0, r4
    mov r1, #0x8
    bl func_02037070
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
