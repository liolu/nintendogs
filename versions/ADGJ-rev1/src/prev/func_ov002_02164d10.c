#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202554c();
extern void func_0202649c();
extern void func_0202a2b4();
extern void func_0202d6f8();
// clang-format off
asm void func_ov002_02164d10(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_0202a2b4
    cmp r0, #0x1
    beq L_02164d30_jp
    cmp r0, #0x2
    beq L_02164d38_jp
    b L_02164d40_jp
L_02164d30_jp:
    ldr r2, =0x1e2
    b L_02164d44_jp
L_02164d38_jp:
    ldr r2, =0x1e3
    b L_02164d44_jp
L_02164d40_jp:
    mov r2, #0x0
L_02164d44_jp:
    add r1, r4, #0x100
    mov r0, r4
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0202649c
    mov r0, r4
    bl func_0202554c
    mov r0, r4
    mov r1, #0x0
    bl func_0202d6f8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
