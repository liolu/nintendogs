/* func_02089a70 from projets/nintendogs-dachshund/src/auto/func_02089a70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_0205ebd4();
extern char data_0212b6a0[];
extern char data_0213b818[];
// clang-format off
asm void func_02089a70(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov ip, #0xc
    mul ip, r2, ip
    ldr r2, =data_0212b6a0
    mov r4, r3
    ldr r3, [r2, ip]
    ldr r2, =data_0213b818
    mov r5, r0
    bl func_0205ebd4
    ldrb r0, [r5, #0x4]
    add r1, r5, #0x4
    add r0, r0, r4
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
