#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02031048();
extern void func_020313fc();
extern void func_02031880();
extern void func_0203c008();
extern void func_02047c30();
extern void func_0204dc60();
extern void func_0204dcb0();
extern void func_0204dce8();
extern void func_0204e000();
extern void func_02057cd0();
// clang-format off
asm void func_ov003_02166854(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    movs r4, r1
    mov r5, r0
    beq L_02167c58_jp
    mov r0, r4
    bl func_02031048
    mov r1, r0
    mov r0, r5
    bl func_0203c008
    cmp r0, #0x0
    beq L_02167c58_jp
    ldrsh r1, [r5, #0xe8]
    ldr r0, =0x4cf
    cmp r1, r0
    moveq r0, #0x1
    beq L_02167a78_jp
    ldr r0, =0x4cd
    cmp r1, r0
    blt L_02167a74_jp
    ldr r0, =0x4ce
    cmp r1, r0
    movle r0, #0x1
    ble L_02167a78_jp
L_02167a74_jp:
    mov r0, #0x0
L_02167a78_jp:
    cmp r0, #0x0
    bne L_02167abc_jp
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x4cf
    cmp r1, r0
    moveq r0, #0x1
    beq L_02167ab4_jp
    ldr r0, =0x4cd
    cmp r1, r0
    blt L_02167ab0_jp
    ldr r0, =0x4ce
    cmp r1, r0
    movle r0, #0x1
    ble L_02167ab4_jp
L_02167ab0_jp:
    mov r0, #0x0
L_02167ab4_jp:
    cmp r0, #0x0
    beq L_02167aec_jp
L_02167abc_jp:
    bl func_0204dcb0
    cmp r0, #0x0
    ldrne r0, [r5, #0x4ac]
    ldr r1, =0x4cf
    subne r0, r0, #0x1
    strne r0, [r5, #0x4ac]
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02167aec_jp:
    bl func_0204dcb0
    cmp r0, #0x0
    ldrne r0, [r5, #0x4ac]
    addne r0, r0, #0x1
    strne r0, [r5, #0x4ac]
    ldrsb r0, [r5, #0x88]
    bl func_0204e000
    cmp r0, #0x0
    beq L_02167c3c_jp
    ldr r0, [r5, #0x4ac]
    cmp r0, #0x4
    blt L_02167c20_jp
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
    ldr r2, =0x2710
    mov r0, r5
    mov r1, #0x5
    bl func_02031880
    mov r0, r5
    mov r1, #0x1
    mov r2, #0x0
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
    ldr r2, =0x2710
    mov r0, r4
    mov r1, #0x5
    bl func_02031880
    mov r0, r4
    mov r1, #0x1
    mov r2, #0x0
    bl func_02031880
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r2, #0x0
    bl func_020313fc
    mov r0, #0x120
    bl func_0204dce8
    mov r0, #0x0
    bl func_0204dc60
    mov r0, r5
    mov r1, r4
    bl func_02057cd0
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02167c20_jp:
    mov r0, r5
    mov r1, #0x4d0
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02167c3c_jp:
    ldr r1, =0x4d1
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02167c58_jp:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
