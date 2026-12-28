/* func_02059e70 from projets/nintendogs-chihuahua-friends/src/auto/func_02059e70.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202eec4();
extern void func_0202fe14();
// clang-format off
asm void func_020637e8(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x1E2
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
