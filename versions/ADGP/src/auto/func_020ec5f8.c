/* func_020ec5f8 from projets/nintendogs-dachshund/src/auto/func_020ec5f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_01ffdb08();
extern void func_02028118();
extern void func_020eb8fc();
extern char data_02132f2c[];
extern char data_0215bc9c[];
// clang-format off
asm void func_020ec5f8(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    mov r4, r0
    mov r5, r1
    bl func_01ffdb08
    cmp r0, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    add r2, sp, #0x2
    swpb r1, r4, [r2]
    strh r5, [sp, #0x0]
    bl func_02028118
    ldr r2, =data_02132f2c
    mov r1, #0x94
    ldr r3, [r2, r0, lsl #0x2]
    add r2, sp, #0x3
    str r1, [sp, #0x4]
    swpb r1, r3, [r2]
    add r0, sp, #0x0
    bl func_020eb8fc
    cmp r0, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, =data_0215bc9c
    mov r1, r4, lsl #0x1
    ldr r2, [r0, #0x0]
    mov r0, #0x1
    strh r0, [r2, r1]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
