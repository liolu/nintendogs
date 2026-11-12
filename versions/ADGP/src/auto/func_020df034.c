/* func_020df034 from projets/nintendogs-dachshund/src/auto/func_020df034.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_0215ac70[];
extern char data_0215ac88[];
extern char data_0215ac8c[];
extern char data_0215acd4[];
extern char data_0215ace4[];
// clang-format off
asm void func_020df034(void) {
    ldr r2, =data_0215ace4
    ldr r1, =data_0215ac70
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldr ip, [r2, #0x0]
    ldr r2, =data_0215ac8c
    ldr r1, =data_0215ac88
    mov r3, #0x0
    ldr r0, =data_0215acd4
    str ip, [r2, #0x0]
    strh r3, [r1, #0x0]
    str r3, [r0, #0x0]
    bx lr
}
// clang-format on
