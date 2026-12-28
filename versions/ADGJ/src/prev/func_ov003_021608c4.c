#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02031a70();
extern void func_02032b7c();
extern void func_02047c30();
extern void func_0211b380();
extern void func_0211b610();
extern void func_0211cc54();
extern void func_0211cc70();
extern void func_ov003_02156d14();
extern void func_ov003_02156d4c();
extern void func_ov003_02156d84();
extern void func_ov003_02164a04();
// clang-format off
asm void func_ov003_021608c4(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    mov r0, #0x0
    str r0, [r4, #0x4a8]
    ldr r1, [r4, #0x2a0]
    ldr r0, [r4, #0x4a8]
    sub r0, r1, r0
    str r0, [r4, #0x2a0]
    ldr r1, [r4, #0x414]
    ldr r0, [r4, #0x4a8]
    sub r0, r1, r0
    str r0, [r4, #0x414]
    ldr r1, [r4, #0x420]
    ldr r0, [r4, #0x4a8]
    sub r0, r1, r0
    str r0, [r4, #0x420]
    ldr r0, [r4, #0x4ac]
    add r0, r0, #0x1
    str r0, [r4, #0x4ac]
    bl func_0211cc54
    cmp r0, #0x0
    beq L_02161ae4_jp
    ldr r0, [r4, #0x4a8]
    bl func_0211b610
L_02161ae4_jp:
    mov r0, r4
    bl func_ov003_02164a04
    add r0, r4, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x50
    bne L_02161b1c_jp
    bl func_0211cc54
    cmp r0, #0x0
    beq L_02161b1c_jp
    mov r0, r4
    bl func_02031a70
    mov r1, r0
    add r0, r4, #0x36c
    bl func_0211b380
L_02161b1c_jp:
    add r0, r4, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0x50
    bne L_02161b90_jp
    bl func_0211cc70
    cmp r0, #0x0
    beq L_02161b90_jp
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x4f
    bne L_02161b90_jp
    mov r0, r4
    bl func_02032b7c
    ldrsb r0, [r4, #0xce]
    cmp r0, #0x1
    beq L_02161b6c_jp
    cmp r0, #0x2
    beq L_02161b74_jp
    cmp r0, #0x3
    beq L_02161b80_jp
    b L_02161b84_jp
L_02161b6c_jp:
    bl func_ov003_02156d4c
    b L_02161b84_jp
L_02161b74_jp:
    mov r0, #0x1
    bl func_ov003_02156d84
    b L_02161b84_jp
L_02161b80_jp:
    bl func_ov003_02156d14
L_02161b84_jp:
    add r1, r4, #0xce
    mov r0, #0x0
    swpb r0, r0, [r1]
L_02161b90_jp:
    add r0, r4, #0x100
    ldrh r0, [r0, #0xa]
    cmp r0, #0xa0
    ldmnefd sp!, {r4, lr}
    bxne lr
    ldr r1, =0x48a
    mov r0, r4
    bl func_02047c30
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
