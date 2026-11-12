/* func_020df51c from projets/nintendogs-dachshund/src/auto/func_020df51c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020dfcf0();
extern char data_0215ac70[];
extern char data_0215ac7c[];
extern char data_0215ac8c[];
extern char data_0215aca4[];
extern char data_0215acac[];
extern char data_0215acb0[];
extern char data_0215ace4[];
// clang-format off
asm void func_020df51c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r0, =data_0215ace4
    ldr ip, =data_0215ac8c
    ldr r5, [r0, #0x0]
    ldr r3, =data_0215acac
    mov r4, #0x1
    ldr r2, =data_0215acb0
    mov lr, #0x0
    ldr r0, =data_0215ac7c
    ldr r1, =data_0215ac70
    str r5, [ip, #0x0]
    str r4, [r3, #0x0]
    str lr, [r2, #0x0]
    strh lr, [r0, #0x0]
    swpb r0, lr, [r1]
    bl func_020dfcf0
    ldr r1, =data_0215ace4
    ldr r0, =data_0215aca4
    ldr r1, [r1, #0x0]
    str r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
