#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff832c();
extern void func_020304cc();
extern void func_02033fac();
extern void func_020340e4();
extern void func_02034158();
extern void func_0203d650();
extern void func_0203eb18();
extern void func_0203f798();
extern void func_0203f96c();
extern void func_02040934();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_020cdb78();
extern void func_02071654();
extern void func_02074fbc();
extern char data_0214a670[];
extern char data_021520d0[];
extern char data_021554b0[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_0218a08c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r7, r0
    mov r6, r1
    mov r5, r2
    bl func_0203f96c
    movs r4, r0
    beq L_0218b374_jp
    ldr r0, =data_021554c8
    add lr, r7, #0x278
    ldr r0, [r0, #0x0]
    ldr ip, =data_021520d0
    ldr r0, [r0, #0x1c]
    ldr r3, =data_0214a670
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldr r2, [ip, #0x54]
    ldr r0, [ip, #0x6c]
    ldr r1, [ip, #0x60]
    str r0, [sp, #0x8]
    str r2, [sp, #0x0]
    str r1, [sp, #0x4]
    ldrsb r1, [r7, #0x88]
    ldr r0, [r3, #0x0]
    bl func_020cdb78
    mov r1, #0x6
    smulbb r1, r0, r1
    mvn r0, #0xd
    sub r0, r0, r1
    add r1, sp, #0x0
    mov r0, r0, lsl #0xc
    add r2, r7, #0x278
    add r3, r7, #0x26c
    bl func_01ff832c
    ldr r1, =0x392
    mov r0, r7
    bl func_02040934
    mvn r0, #0x0
    cmp r5, r0
    beq L_0218b368_jp
    ldrsb r0, [r7, #0xb9]
    cmp r0, #0x0
    bne L_0218b368_jp
    mov r0, r7
    mov r2, r5
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r7
    bl func_020304cc
    add r1, r7, #0xb1
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, [r7, #0x488]
    add r0, r0, #0x1
    str r0, [r7, #0x488]
    ldr r0, [r7, #0x488]
    cmp r0, #0x12c
    movgt r0, #0x0
    strgt r0, [r7, #0x488]
    ldr r0, [r7, #0x488]
    cmp r0, #0xc8
    addgt r0, r7, #0x278
    addgt r3, r7, #0x3d8
    ldmgtia r0, {r0, r1, r2}
    stmgtia r3, {r0, r1, r2}
    bgt L_0218b374_jp
    mov r0, r4
    add r1, r7, #0x3d8
    bl func_02074fbc
    b L_0218b374_jp
L_0218b368_jp:
    mov r0, r4
    add r1, r7, #0x3d8
    bl func_02074fbc
L_0218b374_jp:
    mvn r0, #0x0
    cmp r5, r0
    bne L_0218b390_jp
    ldrsh r0, [r7, #0xfa]
    cmp r0, #0x20
    moveq r0, #0x0
    streqh r0, [r7, #0xfa]
L_0218b390_jp:
    ldr r1, [r7, #0x4ac]
    ldr r0, =data_021554b0
    add r1, r1, #0x1
    str r1, [r7, #0x4ac]
    ldr r1, [r0, #0x0]
    ldr r0, =0x8003
    ldrh r1, [r1, #0x0]
    cmp r1, r0
    moveq r0, #0x0
    beq L_0218b438_jp
    ldrsh r0, [r7, #0xfa]
    cmp r0, #0x23
    moveq r0, #0x0
    beq L_0218b438_jp
    cmp r4, #0x0
    beq L_0218b418_jp
    ldrsh r0, [r4, #0x90]
    cmp r0, #0x0
    beq L_0218b3e4_jp
    cmp r0, #0x2
    bne L_0218b3ec_jp
L_0218b3e4_jp:
    mov r0, #0x1
    b L_0218b410_jp
L_0218b3ec_jp:
    ldrsh r0, [r4, #0x94]
    cmp r0, #0x35
    bne L_0218b40c_jp
    mov r0, r4
    bl func_02071654
    cmp r0, #0x0
    moveq r0, #0x1
    beq L_0218b410_jp
L_0218b40c_jp:
    mov r0, #0x0
L_0218b410_jp:
    cmp r0, #0x0
    beq L_0218b434_jp
L_0218b418_jp:
    mov r0, r7
    mov r1, #0x5d
    bl func_02047c30
    mov r0, r7
    bl func_0203f798
    mov r0, #0x1
    b L_0218b438_jp
L_0218b434_jp:
    mov r0, #0x0
L_0218b438_jp:
    cmp r0, #0x0
    beq L_0218b454_jp
    mov r0, r7
    bl func_0203d650
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0218b454_jp:
    mvn r0, #0x0
    cmp r5, r0
    beq L_0218b488_jp
    ldrsh r0, [r7, #0xfa]
    cmp r0, #0x20
    bne L_0218b488_jp
    mov r0, r7
    bl func_02034158
    mov r0, #0x0
    add sp, sp, #0xc
    strh r0, [r7, #0xfa]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0218b488_jp:
    cmp r6, #0x0
    bne L_0218b4c0_jp
    ldrsh r0, [r7, #0xfa]
    cmp r0, #0x21
    bne L_0218b4c0_jp
    mov r0, r7
    bl func_02033fac
    mov r1, #0x0
    mov r0, r7
    strh r1, [r7, #0xfa]
    bl func_0203d650
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0218b4c0_jp:
    mvn r0, #0x0
    cmp r5, r0
    beq L_0218b4dc_jp
    cmp r6, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L_0218b4dc_jp:
    mov r0, r7
    bl func_0203eb18
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r7
    bl func_020340e4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
