#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f4d0();
extern void func_0203007c();
extern void func_ov003_02166f3c();
// clang-format off
asm void func_ov003_02168030(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x12
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_0203007c
    mov r0, r4
    bl func_0202f4d0
    mov r0, r4
    bl func_ov003_02166f3c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
