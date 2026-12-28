/* compiler: 2.0/sp1p5 */
/* func_0200e644 from thrillville-off-the-rails/src/auto/func_0200e644.c (close code in another game of this workspace),
 * adapted by gamesim.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0207aa4c(void *, s32);
extern void func_0207ac34(void *);
extern M2C_UNK data_02152ec0;
// clang-format off
asm void func_020609ac(void) {
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r4, =data_02152ec0
    mov r5, r0
    ldr r1, [r4, #0x108]
    add r0, r4, #0x44
    bl func_0207aa4c
    add r0, r4, #0x44
    str r0, [r4, #0x104]
    str r5, [r4, #0x40]
    ldr r1, [r4, #0x114]
    orr r1, r1, #0x8
    str r1, [r4, #0x114]
    bl func_0207ac34
    add sp, sp, #0x4
    ldmia sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
