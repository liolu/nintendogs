/* func_020bcc74 from projets/nintendogs-dachshund/src/auto/func_020bcc74.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020bd588();
extern void func_020bd5e4();
extern char data_02153908[];
extern char data_02153920[];
extern char data_02153924[];
extern char data_02153944[];
extern char data_02153954[];
extern char data_0215396c[];
extern char data_0215397c[];
extern char data_02153980[];
// clang-format off
asm void func_020bcc74(void) {
    stmfd sp!, {r4, lr}
    ldr r0, =data_02153980
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    ldmnefd sp!, {r4, lr}
    bxne lr
    ldr r0, =data_02153954
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_02096c74
    ldr r0, =data_02153944
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02096c90
L_02096c74:
    bl func_020bd588
    ldr r1, =data_02153944
    mov r2, #0x0
    ldr r0, =data_02153954
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
    b L_02096cc4
L_02096c90:
    ldr r0, =data_0215397c
    ldr r3, =data_02153924
    ldr r4, [r0, #0x0]
    ldr r2, =data_02153908
    mov lr, #0x2
    ldr r1, =data_02153920
    mov ip, #0x0
    ldr r0, =data_0215396c
    str r4, [r3, #0x0]
    strh ip, [r1, #0x0]
    str ip, [r0, #0x0]
    swpb r0, lr, [r2]
    bl func_020bd5e4
L_02096cc4:
    ldr r0, =data_02153980
    mov r1, #0x0
    str r1, [r0, #0x0]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
