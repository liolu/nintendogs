/* func_0211ca0c from projets/nintendogs-dachshund/src/auto/func_0211ca0c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020640c8();
extern char data_02154b80[];
extern char data_02154be0[];
// clang-format off
asm void func_0211ca0c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    ldr r1, =data_02154b80
    ldr r2, =data_02154be0
    strh r0, [r1, #0x4]
    str r2, [r1, #0x0]
    bl func_020640c8
    ldr r6, =data_02154b80
    mov r7, #0xff
    add r2, r6, #0x8
    add r3, r6, #0x9
    add ip, r6, #0xa
    add lr, r6, #0xb
    add r4, r6, #0xc
    add r5, r6, #0xd
    swpb r1, r7, [r2]
    swpb r1, r7, [r3]
    swpb r1, r7, [ip]
    swpb r1, r7, [lr]
    swpb r1, r7, [r4]
    swpb r1, r7, [r5]
    strh r0, [r6, #0x6]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
