/* func_0208bca4 from projets/nintendogs-dachshund/src/auto/func_0208bca4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_0205f050();
extern char data_0212ea80[];
extern char data_0213eb20[];
// clang-format off
asm void func_0208bca4(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov ip, #0xc
    mul ip, r2, ip
    ldr r2, =data_0212ea80
    mov r4, r3
    ldr r3, [r2, ip]
    ldr r2, =data_0213eb20
    mov r5, r0
    bl func_0205f050
    ldrb r0, [r5, #0x4]
    add r1, r5, #0x4
    add r0, r0, r4
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
