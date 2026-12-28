#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202cf88();
extern void func_0202f4d0();
extern void func_02030018();
// clang-format off
asm void func_ov002_0215f640(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0x100
    mov r2, #0x11
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_02030018
    mov r0, r4
    bl func_0202f4d0
    ldrsh r0, [r4, #0xec]
    sub r0, r0, #0x39c
    cmp r0, #0x7
    addls pc, pc, r0, lsl #0x2
    b L_02155e80
L_02155e40:
    b L_02155e60
    b L_02155e70
    b L_02155e60
    b L_02155e70
    b L_02155e60
    b L_02155e70
    b L_02155e60
    b L_02155e70
L_02155e60:
    add r1, r4, #0xb1
    mov r0, #0x7
    swpb r0, r0, [r1]
    b L_02155ea0
L_02155e70:
    add r1, r4, #0xb1
    mov r0, #0x8
    swpb r0, r0, [r1]
    b L_02155ea0
L_02155e80:
    ldrsb r0, [r4, #0xaf]
    cmp r0, #0x1
    addeq r1, r4, #0xb1
    moveq r0, #0x7
    swpeqb r0, r0, [r1]
    addne r1, r4, #0xb1
    movne r0, #0x8
    swpneb r0, r0, [r1]
L_02155ea0:
    ldrsb r0, [r4, #0xb1]
    cmp r0, #0x7
    bne L_02155ec4
    mov r0, r4
    mov r1, #0x23
    mov r2, #0x1
    bl func_0202cf88
    ldmfd sp!, {r4, lr}
    bx lr
L_02155ec4:
    mov r0, r4
    mov r1, #0x23
    mov r2, #0x2
    bl func_0202cf88
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
