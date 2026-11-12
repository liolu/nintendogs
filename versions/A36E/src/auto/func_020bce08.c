/* func_020bce08 from projets/nintendogs-dachshund/src/auto/func_020bce08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020bd5e4();
extern char data_02153908[];
extern char data_02153914[];
extern char data_02153924[];
extern char data_0215393c[];
extern char data_02153944[];
extern char data_02153948[];
extern char data_0215397c[];
// clang-format off
asm void func_020bce08(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r0, =data_0215397c
    ldr ip, =data_02153924
    ldr r5, [r0, #0x0]
    ldr r3, =data_02153944
    mov r4, #0x1
    ldr r2, =data_02153948
    mov lr, #0x0
    ldr r0, =data_02153914
    ldr r1, =data_02153908
    str r5, [ip, #0x0]
    str r4, [r3, #0x0]
    str lr, [r2, #0x0]
    strh lr, [r0, #0x0]
    swpb r0, lr, [r1]
    bl func_020bd5e4
    ldr r1, =data_0215397c
    ldr r0, =data_0215393c
    ldr r1, [r1, #0x0]
    str r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
