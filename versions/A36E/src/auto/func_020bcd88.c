/* func_020bcd88 from projets/nintendogs-dachshund/src/auto/func_020bcd88.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020bd5e4();
extern char data_02153908[];
extern char data_02153920[];
extern char data_02153924[];
extern char data_02153944[];
extern char data_02153954[];
extern char data_0215396c[];
extern char data_0215397c[];
// clang-format off
asm void func_020bcd88(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r0, =data_0215397c
    ldr r1, =data_02153908
    ldr r5, [r0, #0x0]
    ldr r0, =data_02153920
    mov ip, #0x0
    ldr r3, =data_02153924
    mov lr, #0x2
    strh ip, [r0, #0x0]
    swpb r0, lr, [r1]
    ldr r2, =data_02153944
    mov r4, #0x1
    str r5, [r3, #0x0]
    str r4, [r2, #0x0]
    bl func_020bd5e4
    ldr r1, =data_0215396c
    mov r3, #0x0
    ldr r0, =data_02153954
    mov r2, r4
    str r3, [r1, #0x0]
    str r2, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
