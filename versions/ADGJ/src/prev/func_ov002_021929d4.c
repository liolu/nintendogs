#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020317a4();
extern void func_02031808();
extern void func_020392d8();
extern void func_0203dc64();
extern void func_0203e8b8();
extern void func_02041af8();
extern void func_02041cd0();
extern void func_02047c30();
extern void func_ov002_02192cd8();
extern void func_ov002_02194d80();
extern char data_0214a674[];
extern char data_021554b0[];
// clang-format off
asm void func_ov002_021929d4(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldrsh r0, [r5, #0xfa]
    mov r4, r1
    cmp r0, #0x25
    bne L_02193bf8_jp
    ldrb r0, [r5, #0xc9]
    ands r1, r0, #0x8
    bicne r0, r0, #0x8
    addne r1, r5, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_02193be4_jp
    mov r0, r5
    mov r1, #0x3
    mov r2, #0x19
    bl func_020317a4
L_02193be4_jp:
    add r1, r5, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r0, #0x5
    str r0, [r5, #0x188]
L_02193bf8_jp:
    ldr r1, [r5, #0x4ac]
    mov r0, r5
    add r1, r1, #0x1
    str r1, [r5, #0x4ac]
    bl func_ov002_02192cd8
    cmp r0, #0x0
    addne sp, sp, #0x4
    movne r0, #0x1
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    cmp r4, #0x0
    beq L_02193e64_jp
    mov r0, r5
    bl func_0203e8b8
    movs r4, r0
    beq L_02193e04_jp
    ldrsh r0, [r4, #0x96]
    cmp r0, #0x3
    beq L_02193c50_jp
    cmp r0, #0xe
    beq L_02193c74_jp
    b L_02193c98_jp
L_02193c50_jp:
    ldr r1, =0x43b
    mov r0, r5
    bl func_02047c30
    mov r0, #0x0
    strh r0, [r5, #0xfa]
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02193c74_jp:
    ldr r1, =0x427
    mov r0, r5
    bl func_02047c30
    mov r0, #0x0
    strh r0, [r5, #0xfa]
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02193c98_jp:
    mov r0, r5
    mov r1, #0x4
    bl func_02031808
    ldr r1, =data_021554b0
    ldr r1, [r1, #0x0]
    ldrh r1, [r1, #0x0]
    cmp r1, #0xa
    moveq r1, #0x1
    beq L_02193cc8_jp
    cmp r1, #0x1
    moveq r1, #0x1
    movne r1, #0x0
L_02193cc8_jp:
    cmp r1, #0x0
    moveq r0, #0x0
    beq L_02193d34_jp
    cmp r0, #0x3e8
    movlt r0, #0x0
    blt L_02193d34_jp
    cmp r0, #0xfa0
    bge L_02193d30_jp
    ldr r1, =data_0214a674
    ldr r2, =0x10dcd
    ldr r1, [r1, #0x0]
    sub ip, r0, #0x3e8
    ldr lr, [r1, #0x0]
    ldr r3, =0xbb8
    mul r0, lr, r2
    add lr, r0, #0x1
    mov r0, lr, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r2, r0, r3
    mov r0, r2, lsr #0x10
    mov r0, r0, lsl #0x10
    cmp ip, r0, lsr #0x10
    movlt r0, #0x1
    str lr, [r1, #0x0]
    movge r0, #0x0
    b L_02193d34_jp
L_02193d30_jp:
    mov r0, #0x1
L_02193d34_jp:
    cmp r0, #0x0
    beq L_02193dc8_jp
    mov r3, #0x0
    mov r0, r5
    mov r1, r4
    mov r2, #0x1
    str r3, [r5, #0x4ac]
    bl func_0203dc64
    cmp r0, #0x0
    beq L_02193d90_jp
    ldrb r0, [r5, #0xc9]
    ands r1, r0, #0x10
    bicne r0, r0, #0x10
    addne r1, r5, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_02193d90_jp
    mov r0, r5
    mov r1, #0x4
    mov r2, #0x32
    bl func_020317a4
L_02193d90_jp:
    mov r0, r5
    mov r1, #0x4
    bl func_02031808
    mov r1, r0
    mov r0, r5
    bl func_02041cd0
    mov r2, r0
    ldr r1, =0x3ba
    mov r0, r5
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    b L_02193dec_jp
L_02193dc8_jp:
    mov r0, r5
    bl func_02041af8
    mov r2, r0
    ldr r1, =0x3d1
    mov r0, r5
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
L_02193dec_jp:
    mov r0, #0x0
    strh r0, [r5, #0xfa]
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02193e04_jp:
    ldrsh r0, [r5, #0xfa]
    cmp r0, #0x23
    bne L_02193e34_jp
    ldr r1, =0x3f6
    mov r0, r5
    bl func_02047c30
    mov r0, #0x0
    strh r0, [r5, #0xfa]
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02193e34_jp:
    mov r0, r5
    bl func_ov002_02194d80
    cmp r0, #0x0
    addne sp, sp, #0x4
    movne r0, #0x1
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02193e64_jp:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
