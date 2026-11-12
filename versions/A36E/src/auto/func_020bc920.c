/* func_020bc920 from projets/nintendogs-dachshund/src/auto/func_020bc920.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_02153908[];
extern char data_02153920[];
extern char data_02153924[];
extern char data_0215396c[];
extern char data_0215397c[];
// clang-format off
asm void func_020bc920(void) {
    ldr r2, =data_0215397c
    ldr r1, =data_02153908
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldr ip, [r2, #0x0]
    ldr r2, =data_02153924
    ldr r1, =data_02153920
    mov r3, #0x0
    ldr r0, =data_0215396c
    str ip, [r2, #0x0]
    strh r3, [r1, #0x0]
    str r3, [r0, #0x0]
    bx lr
}
// clang-format on
