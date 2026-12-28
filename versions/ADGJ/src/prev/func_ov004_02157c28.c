#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02031478();
extern void func_02031820();
extern void func_020318b8();
extern void func_02031a70();
extern void func_0203eaa8();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0204b228();
extern void func_020cdbf8();
extern void func_ov004_02158684();
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_ov004_02157c28(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    ldr r3, =0x4000304
    mov r6, r0
    ldrh r0, [r3, #0x0]
    mov r5, r1
    mov r4, r2
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_0214e4cc
    ldr r0, =data_021554c8
    ldr r1, [r0, #0x0]
    ldrh r0, [r1, #0x84]
    ands r0, r0, #0x1
    beq L_0214e4cc
    ldr r0, [r1, #0x98]
    ldr r1, [r1, #0x94]
    cmp r0, #0x0
    rsble r0, r0, #0x0
    cmp r1, #0x0
    rsble r1, r1, #0x0
    add r0, r1, r0
    cmp r0, #0xa
    ble L_0214e46c
    mov r0, r6
    mov r1, #0x1
    mov r2, #0x1e
    bl func_02031820
    mov r0, r6
    mov r1, #0x2
    mvn r2, #0x2
    bl func_02031820
    b L_0214e4cc
L_0214e46c:
    add r2, r6, #0x100
    ldrh r0, [r2, #0x36]
    add r0, r0, #0x1
    strh r0, [r2, #0x36]
    ldrh r0, [r2, #0x36]
    cmp r0, #0x3c
    blo L_0214e49c
    mov r3, #0x0
    mov r0, r6
    mvn r1, #0x13
    strh r3, [r2, #0x36]
    bl func_02031478
L_0214e49c:
    mov r0, r6
    mov r1, #0x1
    mvn r2, #0x9
    bl func_02031820
    mov r0, r6
    mov r1, #0x5
    mvn r2, #0x9
    bl func_02031820
    mov r0, r6
    mov r1, #0x2
    mov r2, #0x1
    bl func_02031820
L_0214e4cc:
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    addeq r0, r6, #0x100
    ldreqh r1, [r0, #0x28]
    addeq r1, r1, #0x1
    streqh r1, [r0, #0x28]
    addne r0, r6, #0x100
    movne r1, #0x0
    strneh r1, [r0, #0x28]
    mov r0, r6
    bl func_02031a70
    mov r7, r0
    mov r0, r6
    bl func_02031a70
    smull r1, r2, r0, r7
    mov r0, #0x800
    adds r3, r1, r0
    adc r2, r2, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r2, lsl #0x14
    smull r4, r2, r3, r4
    adds r0, r4, r0
    adc r3, r2, #0x0
    mov r2, r0, lsr #0xc
    ldr r1, =data_0214a670
    orr r2, r2, r3, lsl #0x14
    ldr r0, [r1, #0x0]
    mov r1, r5
    bl func_020cdbf8
    cmp r0, #0x0
    addeq r0, r6, #0x100
    ldreqh r1, [r0, #0x2a]
    addeq r1, r1, #0x1
    streqh r1, [r0, #0x2a]
    addne r0, r6, #0x100
    movne r1, #0x0
    strneh r1, [r0, #0x2a]
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldr r1, [r0, #0x98]
    ldr r0, [r0, #0x94]
    cmp r1, #0x0
    rsble r1, r1, #0x0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    add r0, r0, r1
    cmp r0, #0x2
    addgt r0, r6, #0x100
    ldrgth r1, [r0, #0x2c]
    addgt r1, r1, #0x1
    strgth r1, [r0, #0x2c]
    bgt L_0214e5b8
    add r0, r6, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_0214e5b8:
    add r0, r6, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x3c
    bls L_0214e660
    ldrsh r0, [r0, #0x54]
    cmp r0, #0x0
    beq L_0214e634
    cmp r0, #0x3
    beq L_0214e634
    cmp r0, #0x4
    bne L_0214e690
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x3c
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
    bne L_0214e690
    mov r0, r6
    mov r1, #0x2
    mov r2, #0x3
    bl func_02047bf8
    b L_0214e690
L_0214e634:
    mov r0, r6
    mov r1, #0x2
    mov r2, #0xa
    bl func_0203eaa8
    cmp r0, #0x0
    beq L_0214e690
    mov r0, r6
    mov r1, #0x2
    mov r2, #0x4
    bl func_02047bf8
    b L_0214e690
L_0214e660:
    cmp r1, #0x14
    bls L_0214e690
    mov r0, r6
    mov r1, #0x2
    mov r2, #0x4
    bl func_02047bf8
    add r1, r6, #0xb0
    mov r0, #0x4
    swpb r0, r0, [r1]
    add r1, r6, #0xb1
    mov r0, #0x9
    swpb r0, r0, [r1]
L_0214e690:
    ldr r1, [r6, #0x4ac]
    add r0, r6, #0x100
    add r1, r1, #0x1
    str r1, [r6, #0x4ac]
    ldrh r1, [r0, #0x2a]
    cmp r1, #0x14
    bls L_0214e6f0
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    beq L_0214e6d8
    ldr r1, =0x43c
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0214e6d8:
    ldr r1, =0x43f
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0214e6f0:
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x2
    bne L_0214e70c
    cmp r1, #0x1
    bls L_0214e728
L_0214e70c:
    mov r0, r6
    mov r1, #0x1
    bl func_ov004_02158684
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
L_0214e728:
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrsh r2, [r0, #0x7a]
    cmp r2, #0x0
    blt L_0214e750
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0214e758
L_0214e750:
    mov r1, #0x0
    b L_0214e760
L_0214e758:
    add r0, r1, r2, lsl #0x2
    ldr r1, [r0, #0x4]
L_0214e760:
    cmp r1, #0x0
    beq L_0214e784
    ldrsh r0, [r1, #0x96]
    cmp r0, #0x9
    bne L_0214e784
    ldrsh r0, [r1, #0x90]
    cmp r0, #0x3
    moveq r0, #0x1
    beq L_0214e788
L_0214e784:
    mov r0, #0x0
L_0214e788:
    cmp r0, #0x0
    bne L_0214e7e8
    cmp r2, #0x0
    blt L_0214e7ac
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0214e7b4
L_0214e7ac:
    mov r0, #0x0
    b L_0214e7bc
L_0214e7b4:
    add r0, r1, r2, lsl #0x2
    ldr r0, [r0, #0x4]
L_0214e7bc:
    cmp r0, #0x0
    beq L_0214e7d4
    ldrsh r0, [r0, #0x96]
    cmp r0, #0xa
    moveq r0, #0x1
    beq L_0214e7d8
L_0214e7d4:
    mov r0, #0x0
L_0214e7d8:
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L_0214e7e8:
    ldrsb r0, [r6, #0xa4]
    cmp r0, #0x2
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, r6
    mov r1, #0x5
    bl func_020318b8
    mov r4, r0
    mov r0, r6
    bl func_0204b228
    cmp r4, r0
    addle sp, sp, #0x4
    ldmlefd sp!, {r4, r5, r6, r7, lr}
    bxle lr
    ldr r1, =0x43f
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
