/* func_020df388 from projets/nintendogs-dachshund/src/auto/func_020df388.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020dfc94();
extern void func_020dfcf0();
extern char data_0215ac70[];
extern char data_0215ac88[];
extern char data_0215ac8c[];
extern char data_0215acac[];
extern char data_0215acbc[];
extern char data_0215acd4[];
extern char data_0215ace4[];
extern char data_0215ace8[];
// clang-format off
asm void func_020df388(void) {
    stmfd sp!, {r4, lr}
    ldr r0, =data_0215ace8
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    ldmnefd sp!, {r4, lr}
    bxne lr
    ldr r0, =data_0215acbc
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_02096c74
    ldr r0, =data_0215acac
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02096c90
L_02096c74:
    bl func_020dfc94
    ldr r1, =data_0215acac
    mov r2, #0x0
    ldr r0, =data_0215acbc
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
    b L_02096cc4
L_02096c90:
    ldr r0, =data_0215ace4
    ldr r3, =data_0215ac8c
    ldr r4, [r0, #0x0]
    ldr r2, =data_0215ac70
    mov lr, #0x2
    ldr r1, =data_0215ac88
    mov ip, #0x0
    ldr r0, =data_0215acd4
    str r4, [r3, #0x0]
    strh ip, [r1, #0x0]
    str ip, [r0, #0x0]
    swpb r0, lr, [r2]
    bl func_020dfcf0
L_02096cc4:
    ldr r0, =data_0215ace8
    mov r1, #0x0
    str r1, [r0, #0x0]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
