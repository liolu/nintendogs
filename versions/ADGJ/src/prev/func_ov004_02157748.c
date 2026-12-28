#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_020136c8();
extern void func_02047bf8();
extern void func_02099208();
extern void func_0209924c();
extern void func_020cdcec();
extern void func_ov004_02157c28();
extern char data_0214a670[];
extern char data_021520d0[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_ov004_02157748(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x30
    ldr r2, =data_021520d0
    ldr r1, =data_0214a670
    mov r4, r0
    ldr lr, [r2, #0x4c]
    ldr ip, [r2, #0x58]
    ldr r3, [r2, #0x64]
    ldr r0, [r1, #0x0]
    add r1, sp, #0x18
    add r2, r4, #0x2dc
    str lr, [sp, #0x0]
    str ip, [sp, #0x4]
    str r3, [sp, #0x8]
    bl func_020cdcec
    add r0, sp, #0x18
    add r1, r4, #0x2dc
    mov r2, r0
    bl func_0209924c
    ldr r0, =data_021554c8
    add ip, sp, #0x24
    ldr r0, [r0, #0x0]
    add r3, r4, #0x3d8
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia ip, {r0, r1, r2}
    mov r2, ip
    mov r0, #0x3000
    add r1, sp, #0x18
    bl func_01ff832c
    ldr r1, [r4, #0x3dc]
    add r0, sp, #0x18
    add r1, r1, #0xa000
    str r1, [r4, #0x3dc]
    add r1, sp, #0x0
    bl func_02099208
    cmp r0, #0x0
    addgt r0, r4, #0x100
    movgt r1, #0x1000
    strgth r1, [r0, #0x8]
    addle r0, r4, #0x100
    movle r1, #0xf000
    strleh r1, [r0, #0x8]
    ldr r1, =data_021520d0
    ldr r0, =data_021554c8
    ldr r3, [r1, #0x54]
    ldr r2, [r1, #0x60]
    ldr r1, [r1, #0x6c]
    ldr r0, [r0, #0x0]
    str r3, [sp, #0xc]
    str r1, [sp, #0x14]
    str r2, [sp, #0x10]
    ldrsh r2, [r0, #0x7a]
    cmp r2, #0x0
    blt L_0214dffc
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0214e004
L_0214dffc:
    mov r1, #0x0
    b L_0214e00c
L_0214e004:
    add r0, r1, r2, lsl #0x2
    ldr r1, [r0, #0x4]
L_0214e00c:
    cmp r1, #0x0
    beq L_0214e030
    ldrsh r0, [r1, #0x96]
    cmp r0, #0x9
    bne L_0214e030
    ldrsh r0, [r1, #0x90]
    cmp r0, #0x3
    moveq r0, #0x1
    beq L_0214e034
L_0214e030:
    mov r0, #0x0
L_0214e034:
    cmp r0, #0x0
    beq L_0214e0f0
    add r0, r4, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x64
    bls L_0214e0f0
    add r0, sp, #0xc
    add r1, r4, #0x1a4
    add r2, r4, #0x18c
    bl func_020136c8
    cmp r0, #0x1
    beq L_0214e070
    cmp r0, #0x2
    beq L_0214e0a8
    b L_0214e0e0
L_0214e070:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x1e0
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x1
    mov r2, #0x0
    bl func_02047bf8
    add r1, r4, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r0, r4, #0x100
    strh r2, [r0, #0x8]
    b L_0214e0f0
L_0214e0a8:
    ldr r2, =0x1e1
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x1
    mov r2, #0x0
    bl func_02047bf8
    add r1, r4, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r0, r4, #0x100
    strh r2, [r0, #0x8]
    b L_0214e0f0
L_0214e0e0:
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02047bf8
L_0214e0f0:
    ldr r2, =0x14d2
    mov r0, r4
    add r1, r4, #0x360
    bl func_ov004_02157c28
    add sp, sp, #0x30
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
