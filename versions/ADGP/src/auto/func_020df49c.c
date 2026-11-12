/* func_020df49c from projets/nintendogs-dachshund/src/auto/func_020df49c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020dfcf0();
extern char data_0215ac70[];
extern char data_0215ac88[];
extern char data_0215ac8c[];
extern char data_0215acac[];
extern char data_0215acbc[];
extern char data_0215acd4[];
extern char data_0215ace4[];
// clang-format off
asm void func_020df49c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r0, =data_0215ace4
    ldr r1, =data_0215ac70
    ldr r5, [r0, #0x0]
    ldr r0, =data_0215ac88
    mov ip, #0x0
    ldr r3, =data_0215ac8c
    mov lr, #0x2
    strh ip, [r0, #0x0]
    swpb r0, lr, [r1]
    ldr r2, =data_0215acac
    mov r4, #0x1
    str r5, [r3, #0x0]
    str r4, [r2, #0x0]
    bl func_020dfcf0
    ldr r1, =data_0215acd4
    mov r3, #0x0
    ldr r0, =data_0215acbc
    mov r2, r4
    str r3, [r1, #0x0]
    str r2, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
