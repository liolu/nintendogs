#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffda04();
extern void func_020318b8();
extern void func_02098cb0();
extern void func_020acd54();
extern void func_0200c864();
extern void func_ov003_0215b17c();
extern void func_ov003_0215b4c8();
extern void func_ov003_0215b5f8();
extern void func_ov003_0215c438();
extern char data_021554dc[];
extern char data_ov003_0216a8cc[];
extern char data_ov003_0216ac60[];
// clang-format off
asm void func_ov003_02159780(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x30
    ldr r2, =data_ov003_0216ac60
    ldr r3, [r2, #0x0]
    add r0, r3, #0x3000
    ldrb r1, [r0, #0x6cc]
    cmp r1, #0x1
    bne L_021501b0
    mvn r1, #0x0
    str r1, [r0, #0x6c8]
    ldr r0, [r2, #0x0]
    mov r3, #0x1
    add r1, r0, #0x3000
    ldr r0, [r1, #0x6c4]
    ldrb r4, [r0, #0x0]
    ldrsh r0, [r0, #0x2]
    mov r4, r4, lsl #0x3
    sub r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [r1, #0x394]
    ldr r0, [r2, #0x0]
    add r1, r0, #0x3000
    ldr r0, [r1, #0x6c4]
    ldrb r4, [r0, #0x1]
    ldrsh r0, [r0, #0x4]
    mov r4, r4, lsl #0x3
    sub r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [r1, #0x398]
    ldr r0, [r2, #0x0]
    add r1, r0, #0x10
    swpb r0, r3, [r1]
    ldr r0, [r2, #0x0]
    add r1, r0, #0x11
    swpb r0, r3, [r1]
    ldr r1, [r2, #0x0]
    ldrb r0, [r1, #0x10]
    add r2, r1, #0x16
    add r1, r1, #0x10
    cmp r0, #0x0
    beq L_02150004
    cmp r0, #0x1
    beq L_02150010
    cmp r0, #0x2
    moveq r0, #0xf0
    streqh r0, [r2, #0x0]
    b L_02150018
L_02150004:
    mov r0, #0x0
    strh r0, [r2, #0x0]
    b L_02150018
L_02150010:
    mov r0, #0x78
    strh r0, [r2, #0x0]
L_02150018:
    ldrb r0, [r1, #0x1]
    cmp r0, #0x0
    beq L_0215003c
    cmp r0, #0x1
    beq L_02150048
    cmp r0, #0x2
    moveq r0, #0xc0
    streqh r0, [r2, #0x2]
    b L_02150050
L_0215003c:
    mov r0, #0x0
    strh r0, [r2, #0x2]
    b L_02150050
L_02150048:
    mov r0, #0x60
    strh r0, [r2, #0x2]
L_02150050:
    ldr r1, =data_ov003_0216ac60
    ldr r2, [r1, #0x0]
    add r0, r2, #0x3000
    ldr r0, [r0, #0x6c4]
    ldrsh r0, [r0, #0x2]
    strh r0, [r2, #0x12]
    ldr r2, [r1, #0x0]
    add r0, r2, #0x3000
    ldr r0, [r0, #0x6c4]
    ldrsh r0, [r0, #0x4]
    strh r0, [r2, #0x14]
    ldr r3, [r1, #0x0]
    add r0, r3, #0x3000
    ldr r2, [r0, #0x6c4]
    ldrsh r0, [r3, #0x16]
    ldrsh r1, [r2, #0x2]
    cmp r1, r0
    bne L_021500b0
    ldrsh r1, [r2, #0x4]
    ldrsh r0, [r3, #0x18]
    cmp r1, r0
    moveq r0, #0x4
    swpeqb r0, r0, [r3]
    beq L_021500c8
L_021500b0:
    mov r1, #0x0
    ldr r0, =data_ov003_0216ac60
    str r1, [r3, #0x8]
    ldr r1, [r0, #0x0]
    mov r0, #0x3
    swpb r0, r0, [r1]
L_021500c8:
    ldr r0, =data_021554dc
    ldr r0, [r0, #0x0]
    ldrsh r0, [r0, #0x2]
    bl func_01ffda04
    ldr r5, =data_ov003_0216a8cc
    mov r6, r0
    add r4, sp, #0x0
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    mov r0, r6
    mov r1, #0x4
    bl func_020318b8
    ldr r3, =0x1b4e81b5
    mov r2, r0, lsr #0x1f
    smull r0, r1, r3, r0
    mov r1, r1, asr #0x5
    add r1, r2, r1
    ldr r3, =data_ov003_0216ac60
    cmp r1, #0x5
    ldr r2, [r3, #0x0]
    ldr r0, =0x10dcd
    add r2, r2, #0x3000
    ldr r6, [r2, #0x6c0]
    movgt r1, #0x5
    mul r0, r6, r0
    add r6, r0, #0x1
    str r6, [r2, #0x6c0]
    add r5, sp, #0x0
    add r4, sp, #0x4
    ldr r0, [r5, r1, lsl #0x3]
    ldr r1, [r4, r1, lsl #0x3]
    mov r2, r6, lsl #0x10
    sub r1, r1, r0
    add r1, r1, #0x1
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    mov r1, r2, lsr #0x10
    mul r2, r4, r1
    ldr r1, [r3, #0x0]
    mov r3, r2, lsr #0x10
    add r1, r1, #0x3000
    ldr r2, [r1, #0x6c4]
    mov r1, r3, lsl #0x10
    add r2, r2, #0x2000
    add r0, r0, r1, lsr #0x10
    add r1, r2, #0x2a4
    swpb r0, r0, [r1]
    bl func_ov003_0215b4c8
    bl func_ov003_0215b17c
    mov r0, #0x1
    bl func_0200c864
    add sp, sp, #0x30
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_021501b0:
    cmp r1, #0x2
    bne L_02150384
    bl func_ov003_0215c438
    ldr r0, =data_ov003_0216ac60
    mov r2, #0x0
    ldr r3, [r0, #0x0]
    mov r1, #0x1
    add r3, r3, #0x3000
    ldr r4, [r3, #0x6c4]
    ldr r3, [r4, #0x8]
    add r3, r4, r3, lsl #0x1
    ldrb r3, [r3, #0xa]
    swpb r3, r3, [r4]
    ldr r3, [r0, #0x0]
    add r3, r3, #0x3000
    ldr r5, [r3, #0x6c4]
    ldr r3, [r5, #0x8]
    add r4, r5, #0x1
    add r3, r5, r3, lsl #0x1
    ldrb r3, [r3, #0xb]
    swpb r3, r3, [r4]
    ldr r3, [r0, #0x0]
    str r2, [r3, #0x20]
    ldr r4, [r0, #0x0]
    add r3, r4, #0x3000
    ldr r3, [r3, #0x6c4]
    add r4, r4, #0x1a
    ldrb r3, [r3, #0x0]
    swpb r3, r3, [r4]
    ldr r4, [r0, #0x0]
    add r3, r4, #0x3000
    ldr r3, [r3, #0x6c4]
    add r4, r4, #0x1b
    ldrb r3, [r3, #0x1]
    swpb r3, r3, [r4]
    ldr r3, [r0, #0x0]
    add r4, r3, #0x10
    swpb r3, r1, [r4]
    ldr r3, [r0, #0x0]
    add r3, r3, #0x11
    swpb r1, r1, [r3]
    ldr r1, [r0, #0x0]
    ldrb r0, [r1, #0x10]
    add r3, r1, #0x16
    add r1, r1, #0x10
    cmp r0, #0x0
    beq L_02150284
    cmp r0, #0x1
    beq L_0215028c
    cmp r0, #0x2
    moveq r0, #0xf0
    streqh r0, [r3, #0x0]
    b L_02150294
L_02150284:
    strh r2, [r3, #0x0]
    b L_02150294
L_0215028c:
    mov r0, #0x78
    strh r0, [r3, #0x0]
L_02150294:
    ldrb r0, [r1, #0x1]
    cmp r0, #0x0
    beq L_021502b8
    cmp r0, #0x1
    beq L_021502c4
    cmp r0, #0x2
    moveq r0, #0xc0
    streqh r0, [r3, #0x2]
    b L_021502cc
L_021502b8:
    mov r0, #0x0
    strh r0, [r3, #0x2]
    b L_021502cc
L_021502c4:
    mov r0, #0x60
    strh r0, [r3, #0x2]
L_021502cc:
    ldr r1, =data_ov003_0216ac60
    ldr r2, [r1, #0x0]
    add r0, r2, #0x3000
    ldr r0, [r0, #0x6c4]
    ldrsh r0, [r0, #0x2]
    strh r0, [r2, #0x12]
    ldr r2, [r1, #0x0]
    add r0, r2, #0x3000
    ldr r0, [r0, #0x6c4]
    ldrsh r0, [r0, #0x4]
    strh r0, [r2, #0x14]
    ldr r3, [r1, #0x0]
    add r0, r3, #0x3000
    ldr r2, [r0, #0x6c4]
    ldrsh r0, [r3, #0x16]
    ldrsh r1, [r2, #0x2]
    cmp r1, r0
    bne L_0215032c
    ldrsh r1, [r2, #0x4]
    ldrsh r0, [r3, #0x18]
    cmp r1, r0
    moveq r0, #0x0
    swpeqb r0, r0, [r3]
    beq L_02150344
L_0215032c:
    mov r1, #0x0
    ldr r0, =data_ov003_0216ac60
    str r1, [r3, #0x8]
    ldr r1, [r0, #0x0]
    mov r0, #0x1
    swpb r0, r0, [r1]
L_02150344:
    ldr r2, =data_ov003_0216ac60
    mvn r3, #0x0
    ldr r1, [r2, #0x0]
    mov r0, #0x19
    add r1, r1, #0x3000
    str r3, [r1, #0x6c8]
    ldr r2, [r2, #0x0]
    mov r1, #0x0
    add r2, r2, #0x3000
    ldr r2, [r2, #0x6c4]
    mov r3, #0x2000
    add r2, r2, #0x264
    bl func_020acd54
    add sp, sp, #0x30
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02150384:
    add r0, r3, #0x1000
    ldr r0, [r0, #0x2f0]
    cmp r0, #0x0
    bne L_0215047c
    bl func_ov003_0215b5f8
    cmp r0, #0x0
    addeq sp, sp, #0x30
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r0, =data_ov003_0216ac60
    ldr r1, [r0, #0x0]
    ldrb r0, [r1, #0x10]
    add r2, r1, #0x16
    add r1, r1, #0x10
    cmp r0, #0x0
    beq L_021503dc
    cmp r0, #0x1
    beq L_021503e8
    cmp r0, #0x2
    moveq r0, #0xf0
    streqh r0, [r2, #0x0]
    b L_021503f0
L_021503dc:
    mov r0, #0x0
    strh r0, [r2, #0x0]
    b L_021503f0
L_021503e8:
    mov r0, #0x78
    strh r0, [r2, #0x0]
L_021503f0:
    ldrb r0, [r1, #0x1]
    cmp r0, #0x0
    beq L_02150414
    cmp r0, #0x1
    beq L_02150420
    cmp r0, #0x2
    moveq r0, #0xc0
    streqh r0, [r2, #0x2]
    b L_02150428
L_02150414:
    mov r0, #0x0
    strh r0, [r2, #0x2]
    b L_02150428
L_02150420:
    mov r0, #0x60
    strh r0, [r2, #0x2]
L_02150428:
    ldr r1, =data_ov003_0216ac60
    mov r3, #0x0
    ldr r4, [r1, #0x0]
    mov r2, #0x1
    add r0, r4, #0x3000
    ldr r0, [r0, #0x6c4]
    add sp, sp, #0x30
    ldrsh r0, [r0, #0x2]
    strh r0, [r4, #0x12]
    ldr r4, [r1, #0x0]
    add r0, r4, #0x3000
    ldr r0, [r0, #0x6c4]
    ldrsh r0, [r0, #0x4]
    strh r0, [r4, #0x14]
    ldr r0, [r1, #0x0]
    str r3, [r0, #0x8]
    ldr r0, [r1, #0x0]
    add r0, r0, #0x1000
    str r2, [r0, #0x2f0]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0215047c:
    ldr r0, [r3, #0x8]
    add r0, r0, #0x1
    str r0, [r3, #0x8]
    ldr r1, [r2, #0x0]
    ldr r0, [r1, #0x8]
    cmp r0, #0x1e
    blt L_021504c4
    add r0, r1, #0x3000
    ldrsh r1, [r1, #0x16]
    ldr r0, [r0, #0x6c4]
    mov lr, #0x1
    strh r1, [r0, #0x2]
    ldr r1, [r2, #0x0]
    add r0, r1, #0x3000
    ldrsh r1, [r1, #0x18]
    ldr r0, [r0, #0x6c4]
    strh r1, [r0, #0x4]
    b L_0215055c
L_021504c4:
    mov r0, r0, lsl #0xc
    mov r1, #0x1e000
    bl func_02098cb0
    ldr r5, =data_ov003_0216ac60
    mov r4, #0x800
    ldr ip, [r5, #0x0]
    mov lr, #0x0
    ldrsh r3, [ip, #0x14]
    ldrsh r6, [ip, #0x18]
    ldrsh r1, [ip, #0x12]
    ldrsh r2, [ip, #0x16]
    sub r6, r6, r3
    mov r7, r6, lsl #0xc
    sub r2, r2, r1
    mov r6, r2, lsl #0xc
    smull r2, r8, r0, r7
    adds r2, r2, r4
    add ip, ip, #0x3000
    smull r7, r6, r0, r6
    adc r0, r8, #0x0
    adds r4, r7, r4
    mov r2, r2, lsr #0xc
    orr r2, r2, r0, lsl #0x14
    add r0, r2, r3, lsl #0xc
    add r2, r0, #0x800
    adc r0, r6, #0x0
    mov r3, r4, lsr #0xc
    orr r3, r3, r0, lsl #0x14
    add r0, r3, r1, lsl #0xc
    add r1, r0, #0x800
    ldr r0, [ip, #0x6c4]
    mov r1, r1, asr #0xc
    strh r1, [r0, #0x2]
    ldr r0, [r5, #0x0]
    mov r1, r2, asr #0xc
    add r0, r0, #0x3000
    ldr r0, [r0, #0x6c4]
    strh r1, [r0, #0x4]
L_0215055c:
    cmp lr, #0x0
    ldrne r0, =data_ov003_0216ac60
    movne r1, #0x0
    ldrne r0, [r0, #0x0]
    addne r0, r0, #0x1000
    strne r1, [r0, #0x2f0]
    add sp, sp, #0x30
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
