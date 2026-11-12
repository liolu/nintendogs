#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200c498();
extern void func_02022e14();
extern void func_02028124();
extern void func_02029504();
extern void func_02037450();
extern void func_0203942c();
extern void func_0203e908();
extern void func_02042b84();
extern void func_020a03d8();
extern void func_020bbe80();
extern void func_020bc430();
extern char data_0214f37c[];
extern char data_02159290[];
// clang-format off
asm void func_0200d21c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r6, #0x0
    mov r7, r0
    mov r1, r6
    mov r0, #0xd
    bl func_0200c498
    cmp r0, #0x0
    beq L_0200d36c
    ldr r1, =data_0214f37c
    ldr r2, [r0, #0x20]
    ldr r3, [r1, #0x0]
    mov r0, #0x24
    smulbb r0, r2, r0
    ldr r1, [r3, #0x18]
    adds r5, r1, r0
    beq L_0200d36c
    ldrsh r2, [r5, #0x0]
    ldr r1, [r7, #0x464]
    mov r0, #0x44
    add r1, r2, r1
    smulbb r0, r1, r0
    ldr r1, [r3, #0x1c]
    adds r4, r1, r0
    beq L_0200d36c
    ldr r0, [r7, #0x468]
    mov r1, #0x800
    add r0, r0, #0x20
    str r0, [r7, #0x468]
    ldr r0, [r7, #0x918]
    ldr r3, [r4, #0x4]
    ldr r2, [r7, #0x468]
    sub r3, r3, r0
    smull r8, r2, r3, r2
    adds r3, r8, r1
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    add r0, r0, r2
    str r0, [r7, #0x918]
    add r3, r7, #0x26c
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r7
    bl func_0203942c
    ldr r1, =0x102
    mov r0, r7
    bl func_02037450
    mov r8, r0
    mov r0, r7
    bl func_02028124
    mov r1, #0x24
    mul r1, r0, r1
    cmp r8, r1
    bge L_0200d36c
    ldr r1, [r7, #0x464]
    mov r0, r6
    add r1, r1, #0x1
    str r1, [r7, #0x464]
    str r0, [r7, #0x468]
    ldr r0, [r4, #0x24]
    cmp r0, #0x1
    beq L_0200d310
    cmp r0, #0x2
    beq L_0200d340
    b L_0200d35c
L_0200d310:
    bl func_020bc430
    add r1, r0, #0x88
    mov r0, #0x1
    str r0, [r1, #0x6c]
    ldrsb r1, [r7, #0x88]
    mov r0, #0xf
    bl func_020bbe80
    ldrb r0, [r7, #0xb5]
    add r1, r7, #0xb5
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_0200d35c
L_0200d340:
    mov r0, #0x1
    mvn r1, #0x0
    bl func_020bbe80
    bl func_020bc430
    add r1, r0, #0x88
    mov r0, r6
    str r0, [r1, #0x6c]
L_0200d35c:
    ldrsh r0, [r5, #0x2]
    ldr r1, [r7, #0x464]
    cmp r1, r0
    movge r6, #0x1
L_0200d36c:
    ldrb r0, [r7, #0xb0]
    add r1, r7, #0xb0
    bic r0, r0, #0x10
    swpb r0, r0, [r1]
    ldrsh r0, [r7, #0xf0]
    cmp r0, #0x6f
    beq L_0200d3a4
    mov r0, r7
    mov r1, #0x4d
    bl func_02022e14
    cmp r0, #0x0
    bne L_0200d3a4
    mov r0, r7
    bl func_02029504
L_0200d3a4:
    cmp r6, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r0, #0x3c
    bl func_020a03d8
    mov r0, r7
    bl func_02029504
    ldr r1, =0x47a
    mov r0, r7
    bl func_0203e908
    ldr r0, =data_02159290
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldrsb r0, [r7, #0x88]
    bl func_02042b84
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
