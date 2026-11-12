/* func_0208b97c from projets/nintendogs-dachshund/src/auto/func_0208b97c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_0205de3c();
extern char data_021534bc[];
// clang-format off
asm void func_0208b97c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r1, =data_021534bc
    ldr r1, [r1, #0x0]
    ldr r1, [r1, #0x8]
    add r4, r1, r0, lsl #0x2
    ldrb r3, [r4, #0x1]
    ldrb r2, [r1, r0, lsl #0x2]
    ldrb r1, [r4, #0x2]
    add r0, r3, #0x1
    add r2, r2, r3
    and r5, r2, #0xff
    bl func_0205de3c
    add r2, r4, #0x1
    swpb r0, r1, [r2]
    mov r0, r5
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
