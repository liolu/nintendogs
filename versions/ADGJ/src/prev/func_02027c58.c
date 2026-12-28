/* compiler: 2.0/sp1p5  */
/* func_0201e2e0 from projets/nintendogs-chihuahua-friends/src/auto/func_0201e2e0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202f57c();
extern void func_02030018();
// clang-format off
asm void func_02027c58(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x16a
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_02030018
    mov r0, r4
    bl func_0202f57c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
