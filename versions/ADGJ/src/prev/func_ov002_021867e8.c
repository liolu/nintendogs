#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02042cd0();
extern void func_02042d0c();
extern void func_02042d48();
extern void func_02042dd4();
extern void func_02042e14();
extern void func_02047bf8();
extern void func_ov002_02186950();
// clang-format off
asm void func_ov002_021867e8(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    ldrsb r2, [r4, #0xa4]
    cmp r2, #0x5
    addls pc, pc, r2, lsl #0x2
    b L_02187b04_jp
L_021879c4_jp:
    b L_02187ad8_jp
    b L_02187aa0_jp
    b L_02187a5c_jp
    b L_02187a4c_jp
    b L_02187a14_jp
    b L_021879dc_jp
L_021879dc_jp:
    mov ip, #0x2
    mov r2, #0x3c
    mov r3, #0xc8
    str ip, [sp, #0x0]
    bl func_ov002_02186950
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r0, r4
    bl func_02042cd0
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_02187a14_jp:
    mov ip, #0x1
    mov r2, #0x3c
    mov r3, #0x32
    str ip, [sp, #0x0]
    bl func_ov002_02186950
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r0, r4
    bl func_02042d0c
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_02187a4c_jp:
    bl func_02042d48
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_02187a5c_jp:
    add r1, r4, #0x100
    ldrh r1, [r1, #0x2c]
    cmp r1, #0x14
    bls L_02187a7c_jp
    mov r1, #0x2
    mov r2, #0x10
    bl func_02047bf8
    b L_02187a88_jp
L_02187a7c_jp:
    mov r1, #0x2
    mov r2, #0x3
    bl func_02047bf8
L_02187a88_jp:
    add r1, r4, #0xb0
    mov r0, #0x1
    swpb r0, r0, [r1]
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_02187aa0_jp:
    mov ip, #0x0
    mov r2, #0x1e
    mov r3, #0x6
    str ip, [sp, #0x0]
    bl func_ov002_02186950
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r0, r4
    bl func_02042dd4
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_02187ad8_jp:
    mov ip, #0x0
    mov r2, #0x3c
    mov r3, #0xc
    str ip, [sp, #0x0]
    bl func_ov002_02186950
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r0, r4
    bl func_02042e14
L_02187b04_jp:
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
