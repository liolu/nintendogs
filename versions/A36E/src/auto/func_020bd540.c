/* func_020bd540 from projets/nintendogs-dachshund/src/auto/func_020bd540.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_0213f2d8[];
extern char data_02153d20[];
// clang-format off
asm void func_020bd540(void) {
    ldr r2, =data_0213f2d8
    mov r0, #0x1
    ldr r1, =data_02153d20
    mov r3, #0x1f
    swpb r0, r0, [r2]
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
