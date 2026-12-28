#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_020307a8();
extern void func_02033c74();
extern void func_0203ec0c();
extern void func_02040934();
extern void func_02042870();
extern void func_02043080();
extern void func_020430dc();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0204dfa8();
extern void func_020cdd24();
extern void func_0206b570();
extern void func_0206b878();
extern void func_ov002_0217466c();
extern char data_0214a670[];
extern char data_021520d0[];
// clang-format off
asm void func_ov002_021729d0(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x2c
    mov r5, r0
    mov r4, #0x1
    bl func_02042870
    ldr r0, =data_0214a670
    add r1, r5, #0x3d8
    ldr r0, [r0, #0x0]
    bl func_020cdd24
    ldr r0, =data_021520d0
    add r1, sp, #0x20
    ldr r2, [r0, #0x4c]
    ldr r3, [r0, #0x58]
    ldr r0, [r0, #0x64]
    str r2, [sp, #0x20]
    str r3, [sp, #0x24]
    str r0, [sp, #0x28]
    add r2, r5, #0x2a0
    add r3, r5, #0x278
    mov r0, #0x5000
    bl func_01ff832c
    mov r0, r5
    mov r1, #0x300
    bl func_02040934
    add r0, r5, #0x100
    ldrsh r1, [r0, #0x50]
    ldr r0, =0x1e2
    cmp r1, r0
    beq L_02173c98_jp
    ldr r0, =0x1e3
    cmp r1, r0
    beq L_02173c98_jp
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_02173d08_jp
    bl func_0206b878
    ldrsb r1, [r5, #0x88]
    cmp r1, r0
    bne L_02173d08_jp
    bl func_0204dfa8
    ldrsb r1, [r5, #0x88]
    cmp r1, r0
    bne L_02173d08_jp
    mov r0, r5
    bl func_020307a8
    cmp r0, #0x0
    beq L_02173d08_jp
    mov r0, r5
    bl func_02033c74
    cmp r0, #0x1
    bne L_02173c78_jp
    ldr r2, =0x1e2
    mov r0, r5
    mov r1, #0x0
    bl func_02047bf8
    b L_02173c88_jp
L_02173c78_jp:
    ldr r2, =0x1e3
    mov r0, r5
    mov r1, #0x0
    bl func_02047bf8
L_02173c88_jp:
    add r1, r5, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    b L_02173d08_jp
L_02173c98_jp:
    bl func_0206b878
    ldrsb r1, [r5, #0x88]
    cmp r1, r0
    bne L_02173d08_jp
    bl func_0204dfa8
    ldrsb r1, [r5, #0x88]
    cmp r1, r0
    bne L_02173d08_jp
    mov r0, r5
    mov r1, #0x1e
    bl func_0203ec0c
    cmp r0, #0x0
    beq L_02173d08_jp
    mov r0, r5
    bl func_020430dc
    cmp r0, #0x0
    beq L_02173cf0_jp
    ldrsb r1, [r5, #0x88]
    mov r0, #0x4
    bl func_0206b570
    mov r0, r5
    bl func_02043080
L_02173cf0_jp:
    mov r2, #0x0
    mov r0, r5
    mov r1, #0x3a8
    str r2, [r5, #0x4b0]
    bl func_02047c30
    mov r4, #0x0
L_02173d08_jp:
    add r0, r5, #0x100
    ldrh r0, [r0, #0xa]
    mov ip, #0x1
    mov r1, #0x0
    str ip, [sp, #0x0]
    cmp r0, #0xb4
    movhi r0, #0x1
    str ip, [sp, #0x4]
    movls r0, #0x0
    str r1, [sp, #0x8]
    str r0, [sp, #0xc]
    mov r0, #0x30
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str ip, [sp, #0x18]
    ldr r2, =0x1ff
    mov r0, r5
    mov r3, r4
    str ip, [sp, #0x1c]
    bl func_ov002_0217466c
    add sp, sp, #0x2c
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
