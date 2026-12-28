#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02013804();
extern void func_02030580();
extern void func_020317a4();
extern void func_02032064();
extern void func_020392d8();
extern void func_0203eb18();
extern void func_0203edcc();
extern void func_0203f798();
extern void func_0203f96c();
extern void func_0203fa68();
extern void func_02040934();
extern void func_02042870();
extern void func_02047c30();
extern void func_0209924c();
extern void func_02071654();
extern void func_ov002_021929d4();
extern void func_ov002_02194d80();
extern char data_021554b0[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_0218eca4(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x1c
    mov r7, r0
    bl func_0203f96c
    mov r5, #0x0
    movs r4, r0
    mov r6, r5
    beq L_0218ff08_jp
    mov r0, r7
    bl func_02042870
    add r0, r4, #0xbc
    add r3, r7, #0x3d8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, =data_021554c8
    add r3, r7, #0x278
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, =0x392
    mov r0, r7
    bl func_02040934
    add r0, r7, #0x3d8
    add r1, r7, #0x2a0
    add r2, sp, #0x0
    bl func_0209924c
    add r0, r7, #0x278
    add r1, r7, #0x2a0
    add r2, sp, #0xc
    bl func_0209924c
    add r0, sp, #0x0
    add r1, sp, #0xc
    bl func_02013804
    cmp r0, #0x0
    ldr r0, [r7, #0x3dc]
    moveq r5, #0x1
    cmp r0, #0x800
    movlt r6, #0x1
    movge r6, #0x0
L_0218ff08_jp:
    mov r0, r7
    mov r1, #0x0
    mov r2, #0x1
    bl func_02032064
    cmp r0, #0x0
    addne sp, sp, #0x1c
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, r7
    mov r1, r4
    bl func_0203edcc
    cmp r0, #0x0
    addne sp, sp, #0x1c
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r1, [r7, #0x4ac]
    ldr r0, =data_021554b0
    add r1, r1, #0x1
    str r1, [r7, #0x4ac]
    ldr r1, [r0, #0x0]
    ldr r0, =0x8003
    ldrh r1, [r1, #0x0]
    cmp r1, r0
    moveq r0, #0x0
    beq L_02190014_jp
    ldrsh r0, [r7, #0xfa]
    cmp r0, #0x23
    moveq r0, #0x0
    beq L_02190014_jp
    cmp r4, #0x0
    beq L_0218ffcc_jp
    ldrsh r0, [r4, #0x90]
    cmp r0, #0x0
    beq L_0218ff98_jp
    cmp r0, #0x2
    bne L_0218ffa0_jp
L_0218ff98_jp:
    mov r0, #0x1
    b L_0218ffc4_jp
L_0218ffa0_jp:
    ldrsh r0, [r4, #0x94]
    cmp r0, #0x35
    bne L_0218ffc0_jp
    mov r0, r4
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_0218ffc4_jp
L_0218ffc0_jp:
    mov r0, #0x0
L_0218ffc4_jp:
    cmp r0, #0x0
    beq L_0218ffe8_jp
L_0218ffcc_jp:
    mov r0, r7
    mov r1, #0x5d
    bl func_02047c30
    mov r0, r7
    bl func_0203f798
    mov r0, #0x1
    b L_02190014_jp
L_0218ffe8_jp:
    mov r0, r7
    mov r1, r4
    bl func_02030580
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_02190014_jp
    mov r0, r7
    bl func_020392d8
    mov r0, r7
    bl func_0203f798
    mov r0, #0x1
L_02190014_jp:
    cmp r0, #0x0
    addne sp, sp, #0x1c
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrsb r1, [r7, #0x88]
    ldrsh r0, [r4, #0x98]
    cmp r1, r0
    beq L_02190040_jp
    ldrsh r0, [r7, #0xfa]
    cmp r0, #0x23
    bne L_02190048_jp
L_02190040_jp:
    mov r1, #0x1
    b L_0219004c_jp
L_02190048_jp:
    mov r1, #0x0
L_0219004c_jp:
    mov r0, r7
    bl func_ov002_021929d4
    cmp r0, #0x0
    addne sp, sp, #0x1c
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    cmp r4, #0x0
    beq L_02190094_jp
    mov r0, r7
    mov r1, r4
    bl func_0203fa68
    cmp r0, #0x0
    bne L_02190094_jp
    mov r0, r7
    bl func_ov002_02194d80
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02190094_jp:
    cmp r5, #0x0
    bne L_021900a4_jp
    cmp r6, #0x0
    beq L_021900b8_jp
L_021900a4_jp:
    mov r0, r7
    bl func_ov002_02194d80
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_021900b8_jp:
    mov r0, r7
    bl func_0203eb18
    cmp r0, #0x0
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrb r0, [r7, #0xc9]
    ands r1, r0, #0x1
    bicne r0, r0, #0x1
    addne r1, r7, #0xc9
    swpneb r0, r0, [r1]
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_02190104_jp
    mov r0, r7
    mov r1, #0x0
    mov r2, #0x19
    bl func_020317a4
L_02190104_jp:
    ldr r1, =0x3f1
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
