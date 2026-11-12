/* func_020df1b8 from projets/nintendogs-dachshund/src/auto/func_020df1b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020dfc94();
extern char data_02144978[];
extern char data_0215ac70[];
extern char data_0215ac88[];
extern char data_0215ac8c[];
extern char data_0215acac[];
extern char data_0215acbc[];
extern char data_0215acc0[];
extern char data_0215acd4[];
extern char data_0215ace4[];
// clang-format off
asm void func_020df1b8(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_0215acc0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02096ae0
    ldr r0, =data_0215acbc
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02096ab0
    bl func_020dfc94
    ldr r1, =data_0215acac
    mov r2, #0x0
    ldr r0, =data_0215acbc
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
    b L_02096ae0
L_02096ab0:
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
L_02096ae0:
    ldr r0, =data_02144978
    mvn r1, #0x6
    str r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
