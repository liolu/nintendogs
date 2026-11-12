/* func_020dfc4c from projets/nintendogs-dachshund/src/auto/func_020dfc4c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_021449a0[];
extern char data_0215b088[];
// clang-format off
asm void func_020dfc4c(void) {
    ldr r2, =data_021449a0
    mov r0, #0x1
    ldr r1, =data_0215b088
    mov r3, #0x1f
    swpb r0, r0, [r2]
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
