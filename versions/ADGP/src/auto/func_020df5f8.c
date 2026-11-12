/* func_020df5f8 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020df5f8.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_020712e0();
extern void func_0207dbc4();
extern void func_020dcdcc();
extern void func_020dd304();
extern void func_020dd3cc();
extern void func_020dd3dc();
extern void func_020dd470();
extern void func_020dfd98();
extern void func_020e212c();
extern char data_0215ac68[];
extern char data_0215ac70[];
extern char data_0215ac8c[];
extern char data_0215ac90[];
extern char data_0215ac94[];
extern char data_0215acb4[];
extern char data_0215acb8[];
extern char data_0215ace4[];
extern char data_0215acec[];
extern char data_0215ad04[];
extern char data_0215ad2c[];
extern char data_0215aec4[];
extern char data_027c0b30[];
// clang-format off
asm void func_020df5f8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    bl func_020dd470
    ldr r0, =data_0215ac68
    ldr r1, =0xbb8c
    ldr r0, [r0, #0x0]
    mov r2, #0x4
    bl func_0207dbc4
    ldr r1, =data_0215ac90
    add r2, r0, #0xc
    str r0, [r1, #0x0]
    ldr r1, =data_0215ace4
    ldr r0, =data_0215ac94
    str r2, [r1, #0x0]
    bl func_020712e0
    ldr r7, =data_0215acec
    mov r8, #0x0
    ldr r4, =data_0215ad04
    mov r5, r7
    mov r6, #0x14
L_020f768c:
    mov r0, r7
    bl func_020dd3cc
    mov r0, r7
    mov r1, r6
    bl func_020dd3dc
    ldr r0, [r5, r8, lsl #0x2]
    add r7, r7, #0x4
    str r0, [r4, r8, lsl #0x2]
    add r8, r8, #0x1
    cmp r8, #0x3
    blo L_020f768c
    ldr r0, =data_0215ac68
    mov r1, #0x2000
    ldr r0, [r0, #0x0]
    mov r2, #0x20
    bl func_0207dbc4
    ldr r2, =data_0215acb4
    mov r1, #0x2000
    str r0, [r2, #0x0]
    bl func_020dfd98
    ldr r2, =data_0215ace4
    ldr r1, =data_0215ac70
    mov r4, #0x0
    swpb r0, r4, [r1]
    ldr r3, [r2, #0x0]
    ldr r1, =data_0215ac8c
    ldr r0, =data_0215acb8
    mov r2, #0x1
    ldr r6, =data_0215aec4
    ldr r5, =data_0215ad2c
    str r3, [r1, #0x0]
    str r2, [r0, #0x0]
L_020f770c:
    mov r0, r6
    bl func_020dd304
    mov r0, r5
    bl func_020dd304
    add r4, r4, #0x1
    cmp r4, #0x3
    add r6, r6, #0x88
    add r5, r5, #0x88
    blo L_020f770c
    ldr r0, =data_027c0b30
    mov r1, #0x20
    bl func_020dcdcc
    bl func_020e212c
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
