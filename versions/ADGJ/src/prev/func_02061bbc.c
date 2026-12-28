/* compiler: 2.0/sp1p5  */
/* func_0201e384 from projets/nintendogs-chihuahua-friends/src/auto/func_0201e384.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202f4d0();
extern void func_0202f754();
// clang-format off
asm void func_02061bbc(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x166
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xac
    mov r1, #0x5
    swpb r1, r1, [r2]
    bl func_0202f754
    mov r0, r4
    bl func_0202f4d0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
