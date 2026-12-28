#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202e660();
extern void func_02031a70();
extern void func_02037328();
extern void func_02038b48();
extern void func_02038c38();
extern void func_02038d24();
extern void func_02038e14();
extern void func_02038f00();
extern void func_0203eb18();
extern void func_02047c30();
extern void func_020cdbf8();
extern void func_ov002_021867e8();
extern char data_0214a670[];
// clang-format off
asm void func_ov002_0217e348(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x4
    mov r4, r2
    mov r5, r1
    mov r1, r3
    ldrsh r2, [sp, #0x20]
    ldr r3, [sp, #0x24]
    mov r6, r0
    bl func_0202e660
    cmp r0, #0x0
    bne L_0217f548_jp
    ldrsh r1, [sp, #0x28]
    ldrsh r2, [sp, #0x2c]
    ldr r3, [sp, #0x30]
    mov r0, r6
    bl func_0202e660
L_0217f548_jp:
    mov r0, r6
    bl func_02031a70
    mov r7, r0
    mov r0, r6
    bl func_02031a70
    smull r2, r1, r0, r7
    mov r3, #0x800
    adds r2, r2, r3
    adc r0, r1, #0x0
    mov r8, r2, lsr #0xc
    orr r8, r8, r0, lsl #0x14
    ldr r2, =0x1004
    ldr r0, =data_0214a670
    mov ip, #0x0
    umull lr, r9, r8, r2
    mla r9, r8, ip, r9
    mov r7, r8, asr #0x1f
    mla r9, r7, r2, r9
    adds r2, lr, r3
    ldr r0, [r0, #0x0]
    adc r3, r9, #0x0
    mov r2, r2, lsr #0xc
    add r1, r6, #0x390
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    bne L_0217f68c_jp
    mov r0, r6
    bl func_02031a70
    mov r7, r0
    mov r0, r6
    bl func_02031a70
    smull r2, r1, r0, r7
    mov r3, #0x800
    adds r2, r2, r3
    adc r0, r1, #0x0
    mov r8, r2, lsr #0xc
    orr r8, r8, r0, lsl #0x14
    ldr r2, =0x14d2
    ldr r0, =data_0214a670
    mov ip, #0x0
    umull lr, r9, r8, r2
    mla r9, r8, ip, r9
    mov r7, r8, asr #0x1f
    mla r9, r7, r2, r9
    adds r2, lr, r3
    ldr r0, [r0, #0x0]
    adc r3, r9, #0x0
    mov r2, r2, lsr #0xc
    add r1, r6, #0x39c
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    bne L_0217f68c_jp
    mov r0, r6
    bl func_02031a70
    mov r7, r0
    mov r0, r6
    bl func_02031a70
    smull r2, r1, r0, r7
    mov r3, #0x800
    adds r2, r2, r3
    adc r0, r1, #0x0
    mov r7, r2, lsr #0xc
    orr r7, r7, r0, lsl #0x14
    ldr r2, =0x14d2
    ldr r0, =data_0214a670
    mov ip, #0x0
    umull r9, r8, r7, r2
    mla r8, r7, ip, r8
    mov lr, r7, asr #0x1f
    mla r8, lr, r2, r8
    adds r2, r9, r3
    ldr r0, [r0, #0x0]
    adc r3, r8, #0x0
    mov r2, r2, lsr #0xc
    add r1, r6, #0x360
    orr r2, r2, r3, lsl #0x14
    bl func_020cdbf8
    cmp r0, #0x0
    beq L_0217f6a4_jp
L_0217f68c_jp:
    add r0, r6, #0x100
    mov r1, #0x0
    strh r1, [r0, #0x2a]
    mov r1, #0x1
    strh r1, [r0, #0x2c]
    b L_0217f6b8_jp
L_0217f6a4_jp:
    add r0, r6, #0x100
    mov r1, #0x1
    strh r1, [r0, #0x2a]
    mov r1, #0x0
    strh r1, [r0, #0x2c]
L_0217f6b8_jp:
    add r0, r6, #0x100
    ldrh r0, [r0, #0x2a]
    cmp r0, #0x0
    addeq r1, r6, #0xa2
    moveq r0, #0x1
    swpeqb r0, r0, [r1]
    addne r1, r6, #0xa2
    movne r0, #0x0
    swpneb r0, r0, [r1]
    mov r0, r6
    bl func_02037328
    mov r1, r0
    mov r0, r6
    bl func_ov002_021867e8
    cmp r5, #0x5
    addls pc, pc, r5, lsl #0x2
    b L_0217f74c_jp
L_0217f6fc_jp:
    b L_0217f74c_jp
    b L_0217f714_jp
    b L_0217f720_jp
    b L_0217f72c_jp
    b L_0217f738_jp
    b L_0217f744_jp
L_0217f714_jp:
    mov r0, r6
    bl func_02038f00
    b L_0217f74c_jp
L_0217f720_jp:
    mov r0, r6
    bl func_02038e14
    b L_0217f74c_jp
L_0217f72c_jp:
    mov r0, r6
    bl func_02038d24
    b L_0217f74c_jp
L_0217f738_jp:
    mov r0, r6
    bl func_02038c38
    b L_0217f74c_jp
L_0217f744_jp:
    mov r0, r6
    bl func_02038b48
L_0217f74c_jp:
    mov r0, r6
    bl func_0203eb18
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    mov r0, r6
    mov r1, r4
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
