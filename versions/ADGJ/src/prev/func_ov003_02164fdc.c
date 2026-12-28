#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202fe34();
extern void func_02031048();
extern void func_020313fc();
extern void func_02031880();
extern void func_02039230();
extern void func_0203f78c();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0204dc60();
extern void func_0204dce8();
extern void func_020572c8();
extern void func_0205a774();
extern char data_0214a674[];
// clang-format off
asm void func_ov003_02164fdc(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    bl func_02039230
    add r1, r5, #0x100
    ldrh r1, [r1, #0xa]
    mov r4, r0
    cmp r1, #0x78
    bhs L_021661e4_jp
    mov r2, #0x0
    mov r0, r5
    mov r1, r4
    mov r3, r2
    str r2, [sp, #0x0]
    bl func_020572c8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021661e4_jp:
    cmp r1, #0x87
    bhs L_02166210_jp
    mov r0, r5
    mov r1, #0x0
    mov r2, #0x8e
    bl func_02047bf8
    mov r0, r5
    bl func_0202fe34
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02166210_jp:
    ldr r0, [r5, #0x4ac]
    cmp r0, #0x0
    bgt L_0216632c_jp
    ldrb r1, [r5, #0xc0]
    add ip, r5, #0xc0
    ldr r2, =0x2710
    bic r3, r1, #0x2
    swpb r3, r3, [ip]
    mov r0, r5
    mov r1, #0x0
    bl func_02031880
    mov r0, r5
    mov r1, #0x6
    mov r2, #0x0
    bl func_02031880
    mov r0, r5
    mov r1, #0x2
    mov r2, #0x0
    bl func_02031880
    mov r0, r5
    mov r1, #0x5
    mov r2, #0x0
    bl func_02031880
    ldr r2, =0x2710
    mov r0, r5
    mov r1, #0x1
    bl func_02031880
    mov r0, r4
    bl func_02031048
    mov r1, r0
    mov r0, r5
    mov r2, #0x0
    bl func_020313fc
    ldr r2, =0x2710
    mov r0, r4
    mov r1, #0x0
    bl func_02031880
    mov r0, r4
    mov r1, #0x6
    mov r2, #0x0
    bl func_02031880
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x0
    bl func_02031880
    mov r0, r4
    mov r1, #0x5
    mov r2, #0x0
    bl func_02031880
    ldr r2, =0x2710
    mov r0, r4
    mov r1, #0x1
    bl func_02031880
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r2, #0x0
    bl func_020313fc
    mov r0, #0x10
    bl func_0204dce8
    mov r0, #0x2
    bl func_0204dc60
    ldrsb r1, [r4, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r5
    bl func_0205a774
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0216632c_jp:
    cmp r0, #0x2
    blt L_021663d4_jp
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x3
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    str r2, [r3, #0x0]
    movs r0, r0, lsr #0x10
    beq L_0216638c_jp
    cmp r0, #0x1
    beq L_021663a4_jp
    cmp r0, #0x2
    beq L_021663bc_jp
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0216638c_jp:
    ldr r1, =0x4cb
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021663a4_jp:
    ldr r1, =0x4cc
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021663bc_jp:
    ldr r1, =0x4cd
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_021663d4_jp:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02166418_jp
    cmp r0, #0x1
    beq L_02166430_jp
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02166418_jp:
    ldr r1, =0x4cc
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02166430_jp:
    ldr r1, =0x4cd
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
