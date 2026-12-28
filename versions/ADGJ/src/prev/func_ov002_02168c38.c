#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f3a4();
extern void func_020304cc();
extern void func_0203f78c();
extern char data_021554c8[];
// clang-format off
asm void func_ov002_02168c38(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x207
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    add r2, r4, #0xb1
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202f3a4
    ldr r1, =data_021554c8
    mov r0, r4
    ldr r1, [r1, #0x0]
    ldrsh r1, [r1, #0x7a]
    add r1, r1, #0x3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
