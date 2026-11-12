/* func_0208e06c from projets/nintendogs-dachshund/src/auto/func_0208e06c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_02158e88[];
// clang-format off
asm void func_0208e06c(void) {
    ldr r3, =data_02158e88
    mov ip, #0x0
    ldr r3, [r3, #0x0]
    ldr r3, [r3, #0x8]
    add r3, r3, r0, lsl #0x2
    swpb r0, r1, [r3]
    add r1, r3, #0x1
    swpb r0, ip, [r1]
    add r1, r3, #0x2
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
