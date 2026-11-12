/* func_020e92b4 from projets/nintendogs-dachshund/src/auto/func_020e92b4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_027c0bb4[];
// clang-format off
asm void func_020e92b4(void) {
    ldr r1, =data_027c0bb4
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
