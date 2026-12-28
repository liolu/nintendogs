#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202c704();
extern void func_0202c748();
extern void func_02032b7c();
extern void func_0203719c();
extern void func_0203be74();
extern void func_02040934();
extern void func_02042854();
extern void func_0204505c();
extern void func_02047c30();
extern void func_0204be04();
extern void func_0211b610();
extern void func_0211cc54();
extern void func_ov003_02156b68();
// clang-format off
asm void func_ov003_021613e4(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    mov r0, #0x0
    str r0, [r4, #0x4a8]
    ldr r1, [r4, #0x2a0]
    ldr r0, [r4, #0x4a8]
    sub r0, r1, r0
    str r0, [r4, #0x2a0]
    ldr r1, [r4, #0x414]
    ldr r0, [r4, #0x4a8]
    sub r0, r1, r0
    str r0, [r4, #0x414]
    ldr r1, [r4, #0x420]
    ldr r0, [r4, #0x4a8]
    sub r0, r1, r0
    str r0, [r4, #0x420]
    ldr r0, [r4, #0x4ac]
    add r0, r0, #0x1
    str r0, [r4, #0x4ac]
    bl func_0211cc54
    cmp r0, #0x0
    beq L_02162608_jp
    ldr r0, [r4, #0x4a8]
    bl func_0211b610
L_02162608_jp:
    mov r0, #0x64000
    str r0, [r4, #0x26c]
    mov r1, #0x0
    str r1, [r4, #0x270]
    mov r0, r4
    str r1, [r4, #0x274]
    bl func_02042854
    add r0, r4, #0x26c
    add r3, r4, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    mov r1, #0x100
    bl func_02040934
    mov r0, r4
    mov r1, #0x47
    bl func_0202c748
    cmp r0, #0x0
    bne L_021626f4_jp
    mov r0, r4
    mov r1, #0x48
    bl func_0202c748
    cmp r0, #0x0
    bne L_021626f4_jp
    add r0, r4, #0x100
    ldrh r0, [r0, #0x20]
    cmp r0, #0x0
    movne r0, #0x0
    bne L_021626e4_jp
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x0
    beq L_02162698_jp
    cmp r0, #0x6f
    bne L_02162698_jp
    mov r0, #0x0
    b L_021626e4_jp
L_02162698_jp:
    mov r0, r4
    bl func_0202c704
    cmp r0, #0x0
    beq L_021626d8_jp
    mov r0, r4
    bl func_0204505c
    ldrb ip, [r4, #0xc4]
    mov r1, #0x0
    mov r3, r0
    mov r0, r4
    mov r2, r1
    str ip, [sp, #0x0]
    mov ip, #0x1
    str ip, [sp, #0x4]
    bl func_0203719c
    b L_021626e4_jp
L_021626d8_jp:
    mov r0, r4
    bl func_02032b7c
    mov r0, #0x0
L_021626e4_jp:
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
L_021626f4_jp:
    mov r0, r4
    bl func_0203be74
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x53
    beq L_0216272c_jp
    cmp r0, #0x54
    beq L_0216274c_jp
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_0216272c_jp:
    ldrsb r0, [r4, #0x88]
    bl func_0204be04
    ldr r1, =0x47a
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_0216274c_jp:
    bl func_ov003_02156b68
    mov r0, r4
    bl func_02032b7c
    ldrb r0, [r4, #0xc0]
    add r1, r4, #0xc0
    bic r0, r0, #0x10
    swpb r0, r0, [r1]
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
