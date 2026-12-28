#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02042cd0();
extern void func_02042d0c();
extern void func_02042d48();
extern void func_02047bf8();
extern char data_02138589[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_0218665c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrsb r1, [r4, #0xa4]
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_02187998_jp
L_02187834_jp:
    b L_021878dc_jp
    b L_021878dc_jp
    b L_02187890_jp
    b L_02187884_jp
    b L_02187878_jp
    b L_0218784c_jp
L_0218784c_jp:
    add r0, r4, #0x278
    add r3, r4, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r4, #0xb1
    mov r1, #0x9
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_02042cd0
    ldmfd sp!, {r4, lr}
    bx lr
L_02187878_jp:
    bl func_02042d0c
    ldmfd sp!, {r4, lr}
    bx lr
L_02187884_jp:
    bl func_02042d48
    ldmfd sp!, {r4, lr}
    bx lr
L_02187890_jp:
    ldr r0, =data_021554c8
    add r3, r4, #0x3d8
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x10
    bl func_02047bf8
    add r1, r4, #0xb1
    mov r0, #0x9
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_021878dc_jp:
    add r0, r4, #0x100
    ldrh r0, [r0, #0x2c]
    cmp r0, #0x0
    beq L_02187950_jp
    add r1, r4, #0xb0
    mov ip, #0x2
    swpb r0, ip, [r1]
    add r3, r4, #0x3d8
    add r0, r4, #0x278
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    mov r1, ip
    mov r2, #0x4
    bl func_02047bf8
    ldr r0, [r4, #0x9e4]
    mov r1, #0x64
    ldrh r3, [r0, #0x0]
    ldr r2, =data_02138589
    mov r0, r4
    mul r1, r3, r1
    ldrsb r2, [r2, r1]
    mov r1, #0x3
    add r2, r2, #0x2
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    bl func_02047bf8
    ldmfd sp!, {r4, lr}
    bx lr
L_02187950_jp:
    add r1, r4, #0xb0
    mov ip, #0x0
    swpb r0, ip, [r1]
    ldr r0, =data_021554c8
    add r3, r4, #0x3d8
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    mov r2, ip
    mov r1, #0x2
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
L_02187998_jp:
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
