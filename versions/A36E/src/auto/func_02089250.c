/* func_02089250 from projets/nintendogs-dachshund/src/auto/func_02089250.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02003850();
extern void func_02006b68();
extern void func_0205ebd4();
extern void func_0207d86c();
extern void func_0207d8c0();
extern void func_0207d8f0();
extern void func_02087740();
extern void func_02087854();
extern void func_0208789c();
extern void func_02087bec();
extern char data_0212b6a0[];
extern char data_0213b6e4[];
extern char data_0213b6e8[];
extern char data_0213b6ec[];
extern char data_0213b700[];
extern char data_0213b70c[];
extern char data_0213b71c[];
// clang-format off
asm void func_02089250(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x94
    mov r4, #0xc
    mul r5, r1, r4
    mov r7, r0
    mov r4, r2
    ldr r0, =data_0212b6a0
    mov r6, r3
    ldr r3, [r0, r5]
    ldr r2, =data_0213b6e8
    add r0, sp, #0x4
    mov r1, #0x6
    ldr r5, =data_0213b6e4
    bl func_0205ebd4
    ldrb r1, [sp, #0x8]
    add r2, sp, #0x8
    add r0, sp, #0xa
    add r1, r1, r4
    swpb r1, r1, [r2]
    ldr r2, =data_0213b6ec
    add r3, sp, #0x4
    mov r1, #0x40
    bl func_0205ebd4
    mov r4, #0x0
    str r4, [r6, #0x0]
    str r4, [r6, #0x4]
    add r0, sp, #0x4c
    str r4, [r6, #0x8]
    bl func_02087bec
    add r0, sp, #0x4c
    add r1, sp, #0xa
    bl func_0208789c
    cmp r0, #0x0
    beq L_020c6b6c
    ldr r2, [sp, #0x70]
    ldr r1, [sp, #0x6c]
    mov r0, r7
    sub r8, r2, r1
    add r1, r8, #0xf
    bic r1, r1, #0xf
    add r1, r1, #0x60
    mov r2, #0x10
    bl func_02003850
    movs r7, r0
    beq L_020c6b64
    add r9, r7, #0x60
    add r0, sp, #0x4c
    mov r1, r9
    mov r2, r8
    bl func_02087740
    cmp r8, r0
    bne L_020c6b64
    mov r0, r7
    mov r1, r5
    mov r2, r9
    bl func_0207d8f0
    cmp r0, #0x0
    movne r4, r7
L_020c6b64:
    add r0, sp, #0x4c
    bl func_02087854
L_020c6b6c:
    ldr r2, =data_0213b700
    add r7, sp, #0x4
    add r0, sp, #0xa
    mov r3, r5
    mov r1, #0x40
    str r7, [sp, #0x0]
    bl func_0205ebd4
    add r0, sp, #0xa
    bl func_0207d86c
    str r0, [r6, #0x0]
    mov r1, r7
    str r1, [sp, #0x0]
    ldr r2, =data_0213b70c
    add r0, sp, #0xa
    mov r3, r5
    mov r1, #0x40
    bl func_0205ebd4
    add r0, sp, #0xa
    bl func_0207d86c
    str r0, [r6, #0x4]
    mov r1, r7
    str r1, [sp, #0x0]
    ldr r2, =data_0213b71c
    mov r3, r5
    add r0, sp, #0xa
    mov r1, #0x40
    bl func_0205ebd4
    add r0, sp, #0xa
    bl func_0207d86c
    bl func_02006b68
    str r0, [r6, #0x8]
    mov r0, r4
    bl func_0207d8c0
    add sp, sp, #0x94
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
