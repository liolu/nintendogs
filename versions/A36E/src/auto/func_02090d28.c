/* func_02090d28 from projets/nintendogs-dachshund/src/auto/func_02090d28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern char data_021534c8[];
// clang-format off
asm void func_02090d28(void) {
    ldr r1, =data_021534c8
    ldr r1, [r1, #0x0]
    add r1, r1, #0x1000
    ldr r3, [r1, #0x41c]
    add r2, r3, #0x60
    ldrsb r1, [r2, #0x27]
    cmp r0, r1
    bxle lr
    add r1, r2, #0x27
    swpb r0, r0, [r1]
    add r0, r3, #0x600
    ldrh r1, [r0, #0xae]
    orr r1, r1, #0x1
    strh r1, [r0, #0xae]
    bx lr
}
// clang-format on
