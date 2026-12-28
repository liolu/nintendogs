#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020315a8();
extern void func_020317a4();
extern void func_02031a64();
extern void func_02033f34();
extern void func_0203d824();
extern void func_0203dc64();
extern void func_0203fa68();
extern void func_020417dc();
extern void func_02047c30();
extern void func_0206cd60();
extern void func_020715b0();
extern void func_02071654();
extern void func_ov002_021949b4();
extern void func_ov002_02194ba8();
extern char data_0214a674[];
// clang-format off
asm void func_ov002_021938f0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x28
    movs r6, r3
    mov r4, r0
    mov r8, r1
    mov r7, r2
    beq L_02195b14_jp
    ldrsh r0, [r6, #0x90]
    cmp r0, #0x0
    beq L_02194ae0_jp
    cmp r0, #0x2
    bne L_02194ae8_jp
L_02194ae0_jp:
    mov r0, #0x1
    b L_02194b0c_jp
L_02194ae8_jp:
    ldrsh r0, [r6, #0x94]
    cmp r0, #0x35
    bne L_02194b08_jp
    mov r0, r6
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_02194b0c_jp
L_02194b08_jp:
    mov r0, #0x0
L_02194b0c_jp:
    cmp r0, #0x0
    bne L_02195b14_jp
    mov r0, r4
    mov r1, r6
    bl func_0203fa68
    mov r5, r0
    mov r0, r4
    mov r1, r6
    mov r2, #0x1
    bl func_0203dc64
    cmp r0, #0x0
    beq L_02194b80_jp
    ldrb r0, [r4, #0xc9]
    ands r1, r0, #0x2
    bicne r0, r0, #0x2
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_02194b80_jp
    mov r0, r4
    mov r1, #0x1
    mov r2, #0x32
    bl func_020317a4
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x19
    bl func_020317a4
L_02194b80_jp:
    ldrsh r1, [r6, #0x96]
    cmp r1, #0xe
    bne L_02194bb4_jp
    ldrsh r0, [r6, #0x90]
    cmp r0, #0x6
    bne L_02194bb4_jp
    ldr r1, =0x435
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194bb4_jp:
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x1
    bhi L_02194c3c_jp
    mov r0, r6
    bl func_020715b0
    mov r1, #0xc00
    mov r3, #0x0
    umull r7, r5, r0, r1
    mla r5, r0, r3, r5
    mov r0, r0, asr #0x1f
    mov r2, #0x800
    mla r5, r0, r1, r5
    adds r7, r7, r2
    adc r0, r5, #0x0
    mov r5, r7, lsr #0xc
    orr r5, r5, r0, lsl #0x14
    smull r1, r0, r5, r5
    adds r1, r1, r2
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    addge sp, sp, #0x28
    movge r0, r3
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    mov r0, r4
    mov r1, r6
    bl func_02033f34
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194c3c_jp:
    cmp r1, #0x5
    bne L_02195070_jp
    ldrsh r0, [r6, #0x90]
    cmp r0, #0x3
    beq L_02195070_jp
    add r0, r6, #0xb0
    add r3, sp, #0x0
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, r6, #0xbc
    add r3, sp, #0xc
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r2, [sp, #0x4]
    cmp r2, #0x0
    bgt L_02194fdc_jp
    ldr r1, [sp, #0x10]
    mov r0, r4
    mov r3, r6
    bl func_ov002_021949b4
    cmp r0, #0x6
    addls pc, pc, r0, lsl #0x2
    b L_02194cb4_jp
L_02194c98_jp:
    b L_02194cb4_jp
    b L_02194cc4_jp
    b L_02194d7c_jp
    b L_02194e34_jp
    b L_02194cb4_jp
    b L_02194eec_jp
    b L_02194f64_jp
L_02194cb4_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194cc4_jp:
    mov r0, r4
    bl func_0203d824
    cmp r0, #0x0
    beq L_02194d6c_jp
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x4000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_02194d50_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_02194d50_jp:
    mov r0, r4
    mov r1, #0x3e4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194d6c_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194d7c_jp:
    mov r0, r4
    bl func_0203d824
    cmp r0, #0x0
    beq L_02194e24_jp
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x9000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_02194e08_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_02194e08_jp:
    ldr r1, =0x3e6
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194e24_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194e34_jp:
    mov r0, r4
    bl func_0203d824
    cmp r0, #0x0
    beq L_02194edc_jp
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x6000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_02194ec0_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_02194ec0_jp:
    mov r0, r4
    mov r1, #0x3e8
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194edc_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194eec_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x1000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r3, r3, r0
    adc r1, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r1, lsl #0x14
    smull r2, r1, r3, r3
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    ble L_02194f48_jp
    ldr r1, =0x3e2
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194f48_jp:
    ldr r1, =0x3ea
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194f64_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x1000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r3, r3, r0
    adc r1, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r1, lsl #0x14
    smull r2, r1, r3, r3
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    ble L_02194fc0_jp
    ldr r1, =0x3e9
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194fc0_jp:
    mov r0, r4
    mov r1, #0x3f4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02194fdc_jp:
    ldr r0, [sp, #0x10]
    cmp r0, #0x400
    bgt L_02195060_jp
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x1000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r3, r3, r0
    adc r1, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r1, lsl #0x14
    smull r2, r1, r3, r3
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    ble L_02195044_jp
    ldr r1, =0x3e9
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195044_jp:
    mov r0, r4
    mov r1, #0x3f4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195060_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195070_jp:
    cmp r1, #0x3
    bne L_021952d4_jp
    cmp r5, #0x0
    beq L_021952a0_jp
    cmp r5, #0x1
    beq L_02195194_jp
    cmp r5, #0x2
    bne L_02195b14_jp
    mov r0, r4
    bl func_02031a64
    ldr r1, =0x168f
    mov r2, #0x800
    add r1, r7, r1
    smull r3, r0, r1, r0
    adds r1, r3, r2
    adc r0, r0, #0x0
    mov r3, r1, lsr #0xc
    orr r3, r3, r0, lsl #0x14
    smull r1, r0, r3, r3
    adds r1, r1, r2
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    bge L_02195184_jp
    mov r0, r4
    mov r1, r6
    bl func_0206cd60
    cmp r0, #0x0
    beq L_021950f4_jp
    cmp r0, #0x1
    beq L_02195110_jp
    b L_02195184_jp
L_021950f4_jp:
    ldr r1, =0x3ea
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195110_jp:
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
    beq L_0219514c_jp
    cmp r0, #0x1
    beq L_02195168_jp
    b L_02195184_jp
L_0219514c_jp:
    ldr r1, =0x3ed
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195168_jp:
    ldr r1, =0x3ee
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195184_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195194_jp:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r3, [r0, #0x0]
    cmp r1, #0x4
    addls pc, pc, r1, lsl #0x2
    b L_02195290_jp
L_021951d8_jp:
    b L_021951ec_jp
    b L_02195208_jp
    b L_02195224_jp
    b L_02195240_jp
    b L_0219525c_jp
L_021951ec_jp:
    ldr r1, =0x402
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195208_jp:
    ldr r1, =0x403
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195224_jp:
    ldr r1, =0x404
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195240_jp:
    ldr r1, =0x401
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0219525c_jp:
    mov r0, r4
    bl func_020417dc
    mov r2, r0
    ldr r1, =0x405
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195290_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021952a0_jp:
    mov r0, r4
    bl func_020417dc
    mov r2, r0
    ldr r1, =0x3cd
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021952d4_jp:
    ldrsh r0, [r6, #0x90]
    cmp r0, #0x5
    beq L_021952f0_jp
    cmp r0, #0x6
    beq L_021952f0_jp
    cmp r0, #0x8
    bne L_021953a8_jp
L_021952f0_jp:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1e
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_02195b14_jp
L_02195328_jp:
    b L_02195338_jp
    b L_02195354_jp
    b L_02195370_jp
    b L_0219538c_jp
L_02195338_jp:
    ldr r1, =0x402
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195354_jp:
    ldr r1, =0x403
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195370_jp:
    ldr r1, =0x404
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0219538c_jp:
    ldr r1, =0x401
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021953a8_jp:
    cmp r5, #0x0
    beq L_02195ae0_jp
    cmp r5, #0x1
    beq L_021959d4_jp
    cmp r5, #0x2
    bne L_02195b14_jp
    add r0, r6, #0xbc
    add r3, sp, #0x18
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    mov r1, #0x0
    bl func_020315a8
    cmp r0, #0x0
    beq L_02195794_jp
    ldr r1, [sp, #0x1c]
    mov r0, r4
    bl func_ov002_02194ba8
    cmp r0, #0x6
    addls pc, pc, r0, lsl #0x2
    b L_02195418_jp
L_021953fc_jp:
    b L_02195418_jp
    b L_02195428_jp
    b L_021954c0_jp
    b L_02195558_jp
    b L_021955f0_jp
    b L_021956a4_jp
    b L_0219571c_jp
L_02195418_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195428_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x4000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_021954a4_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_021954a4_jp:
    ldr r1, =0x3e3
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021954c0_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x9000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_0219553c_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_0219553c_jp:
    ldr r1, =0x3e5
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195558_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x6000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_021955d4_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_021955d4_jp:
    ldr r1, =0x3e7
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021955f0_jp:
    ldrsh r0, [r6, #0x90]
    cmp r0, #0x3
    bne L_02195694_jp
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x4000
    smull r0, r2, r1, r0
    mov r1, #0x800
    adds r3, r0, r1
    mov r0, #0x0
    adc r2, r2, r0
    mov r5, r3, lsr #0xc
    orr r5, r5, r2, lsl #0x14
    smull r3, r2, r5, r5
    adds r3, r3, r1
    adc r1, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldrb r1, [r4, #0xc9]
    ands r2, r1, #0x4
    bicne r0, r1, #0x4
    addne r1, r4, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    cmp r0, #0x0
    beq L_02195678_jp
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x32
    bl func_020317a4
L_02195678_jp:
    ldr r1, =0x3e3
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195694_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021956a4_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x1000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r3, r3, r0
    adc r1, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r1, lsl #0x14
    smull r2, r1, r3, r3
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    ble L_02195700_jp
    ldr r1, =0x3e2
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195700_jp:
    ldr r1, =0x3ea
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0219571c_jp:
    mov r0, r4
    bl func_02031a64
    add r1, r7, #0x1000
    smull r3, r2, r1, r0
    mov r0, #0x800
    adds r3, r3, r0
    adc r1, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r1, lsl #0x14
    smull r2, r1, r3, r3
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    ble L_02195778_jp
    ldr r1, =0x3e9
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195778_jp:
    mov r0, r4
    mov r1, #0x3f4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195794_jp:
    ldr r1, [sp, #0x1c]
    mov r0, r4
    bl func_ov002_02194ba8
    cmp r0, #0x4
    beq L_021957c8_jp
    cmp r0, #0x5
    beq L_021957e4_jp
    cmp r0, #0x6
    beq L_021958e8_jp
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021957c8_jp:
    ldr r1, =0x3eb
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021957e4_jp:
    mov r0, r4
    bl func_02031a64
    ldr r1, =0x168f
    mov r2, #0x800
    add r1, r7, r1
    smull r3, r0, r1, r0
    adds r1, r3, r2
    adc r0, r0, #0x0
    mov r3, r1, lsr #0xc
    orr r3, r3, r0, lsl #0x14
    smull r1, r0, r3, r3
    adds r1, r1, r2
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r8, r1
    bge L_021958d8_jp
    mov r0, r4
    mov r1, r6
    bl func_0206cd60
    cmp r0, #0x0
    beq L_02195848_jp
    cmp r0, #0x1
    beq L_02195864_jp
    b L_021958d8_jp
L_02195848_jp:
    ldr r1, =0x3ea
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195864_jp:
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
    beq L_021958a0_jp
    cmp r0, #0x1
    beq L_021958bc_jp
    b L_021958d8_jp
L_021958a0_jp:
    ldr r1, =0x3ed
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021958bc_jp:
    ldr r1, =0x3ee
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021958d8_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021958e8_jp:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x14
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    movs r0, r1, lsr #0x10
    beq L_02195930_jp
    cmp r0, #0x1
    beq L_0219594c_jp
    b L_02195968_jp
L_02195930_jp:
    ldr r1, =0x403
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0219594c_jp:
    ldr r1, =0x404
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195968_jp:
    mov r0, r4
    bl func_02031a64
    ldr r1, =0x168f
    mov r2, #0x800
    add r1, r7, r1
    smull r0, r3, r1, r0
    adds r5, r0, r2
    mov r0, #0x0
    adc r1, r3, r0
    mov r5, r5, lsr #0xc
    orr r5, r5, r1, lsl #0x14
    smull r3, r1, r5, r5
    adds r2, r3, r2
    adc r1, r1, r0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    cmp r8, r2
    addge sp, sp, #0x28
    ldmgefd sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    mov r0, r4
    mov r1, #0x3ec
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021959d4_jp:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r3, [r0, #0x0]
    cmp r1, #0x4
    addls pc, pc, r1, lsl #0x2
    b L_02195ad0_jp
L_02195a18_jp:
    b L_02195a2c_jp
    b L_02195a48_jp
    b L_02195a64_jp
    b L_02195a80_jp
    b L_02195a9c_jp
L_02195a2c_jp:
    ldr r1, =0x402
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195a48_jp:
    ldr r1, =0x403
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195a64_jp:
    ldr r1, =0x404
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195a80_jp:
    ldr r1, =0x401
    mov r0, r4
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195a9c_jp:
    mov r0, r4
    bl func_020417dc
    mov r2, r0
    ldr r1, =0x405
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195ad0_jp:
    add sp, sp, #0x28
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195ae0_jp:
    mov r0, r4
    bl func_020417dc
    mov r2, r0
    ldr r1, =0x3cd
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    add sp, sp, #0x28
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02195b14_jp:
    mov r0, #0x0
    add sp, sp, #0x28
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
