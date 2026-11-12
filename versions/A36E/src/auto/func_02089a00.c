/* func_02089a00 from projets/nintendogs-dachshund/src/auto/func_02089a00.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_0205ebd4();
extern char data_0212b6a0[];
extern char data_0213b804[];
extern char data_0213b808[];
// clang-format off
asm void func_02089a00(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    mov r4, #0xc
    mul ip, r2, r4
    mov r5, r0
    mov r4, r1
    ldr r0, =data_0212b6a0
    mov r6, r3
    ldr r3, [r0, ip]
    ldr r2, =data_0213b804
    add r0, sp, #0x0
    mov r1, #0x10
    bl func_0205ebd4
    ldrb r0, [sp, #0x4]
    add r1, sp, #0x4
    ldr r2, =data_0213b808
    add r0, r0, r6
    swpb r0, r0, [r1]
    add r3, sp, #0x0
    mov r0, r5
    mov r1, r4
    bl func_0205ebd4
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
