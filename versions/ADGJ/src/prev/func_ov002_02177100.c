#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020304cc();
extern void func_0203921c();
extern void func_0203e600();
extern void func_0203eb18();
extern void func_02040934();
extern void func_02042854();
extern void func_02047bf8();
extern char data_021554c8[];
// clang-format off
asm void func_ov002_02177100(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    add r1, r5, #0x100
    ldrsh r2, [r1, #0x50]
    mov r4, #0x0
    cmp r2, #0x90
    beq L_021782f0_jp
    ldr r1, =0x111
    cmp r2, r1
    beq L_02178370_jp
    b L_0217837c_jp
L_021782f0_jp:
    ldr r0, =data_021554c8
    add r3, r5, #0x26c
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r5
    bl func_02042854
    mov r0, r5
    mov r1, #0x300
    bl func_02040934
    mov r0, r5
    bl func_0203eb18
    cmp r0, #0x0
    beq L_0217837c_jp
    ldr r2, =0x111
    mov r0, r5
    mov r1, r4
    bl func_02047bf8
    mov r0, r5
    bl func_0203e600
    mov r2, r0
    mov r0, r5
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r5
    bl func_020304cc
    add r1, r5, #0xac
    mov r0, #0xa
    swpb r0, r0, [r1]
    b L_0217837c_jp
L_02178370_jp:
    bl func_0203eb18
    cmp r0, #0x0
    movne r4, #0x1
L_0217837c_jp:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r5
    bl func_0203921c
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
