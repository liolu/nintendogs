/* compiler: 2.0/sp1p5  */
/* func_0200d17c from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0200d17c.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_02015d64();
extern void func_0202c748();
extern void func_02031a64();
extern void func_02032b7c();
extern void func_02040934();
extern void func_02042854();
extern void func_02047c30();
extern void func_0204be94();
extern void func_0200d5a0();
extern void func_0206b570();
extern void func_0206baec();
extern char data_0214a66c[];
extern char data_021554b0[];
// clang-format off
asm void func_02016af4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r6, #0x0
    mov r7, r0
    mov r1, r6
    mov r0, #0xd
    bl func_02015d64
    cmp r0, #0x0
    beq L_02016c54
    ldr r1, =data_0214a66c
    ldr r2, [r0, #0x20]
    ldr r3, [r1, #0x0]
    mov r0, #0x24
    smulbb r0, r2, r0
    ldr r1, [r3, #0x18]
    adds r5, r1, r0
    beq L_02016c54
    ldrsh r2, [r5, #0x0]
    ldr r1, [r7, #0x488]
    mov r0, #0x44
    add r1, r2, r1
    smulbb r0, r1, r0
    ldr r1, [r3, #0x1c]
    adds r4, r1, r0
    beq L_02016c54
    ldr r0, [r7, #0x48c]
    mov r1, #0x800
    add r0, r0, #0x20
    str r0, [r7, #0x48c]
    ldr r0, [r7, #0x930]
    ldr r3, [r4, #0x4]
    ldr r2, [r7, #0x48c]
    sub r3, r3, r0
    smull r8, r2, r3, r2
    adds r3, r8, r1
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    orr r2, r2, r1, lsl #0x14
    add r0, r0, r2
    str r0, [r7, #0x930]
    add r3, r7, #0x26c
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r7
    bl func_02042854
    ldr r1, =0x102
    mov r0, r7
    bl func_02040934
    mov r8, r0
    mov r0, r7
    bl func_02031a64
    mov r1, #0x24
    mul r1, r0, r1
    cmp r8, r1
    bge L_02016c54
    ldr r1, [r7, #0x488]
    mov r0, r6
    add r1, r1, #0x1
    str r1, [r7, #0x488]
    str r0, [r7, #0x48c]
    ldr r0, [r4, #0x24]
    cmp r0, #0x1
    beq L_02016bf8
    cmp r0, #0x2
    beq L_02016c28
    b L_02016c44
L_02016bf8:
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x1
    str r0, [r1, #0x6c]
    ldrsb r1, [r7, #0x88]
    mov r0, #0xd
    bl func_0206b570
    ldrb r0, [r7, #0xcc]
    add r1, r7, #0xcc
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_02016c44
L_02016c28:
    mov r0, #0x1
    mvn r1, #0x0
    bl func_0206b570
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, r6
    str r0, [r1, #0x6c]
L_02016c44:
    ldrsh r0, [r5, #0x2]
    ldr r1, [r7, #0x488]
    cmp r1, r0
    movge r6, #0x1
L_02016c54:
    ldrb r0, [r7, #0xc0]
    add r1, r7, #0xc0
    bic r0, r0, #0x10
    swpb r0, r0, [r1]
    ldrsh r0, [r7, #0xf0]
    cmp r0, #0x6f
    beq L_02016c8c
    mov r0, r7
    mov r1, #0x4d
    bl func_0202c748
    cmp r0, #0x0
    bne L_02016c8c
    mov r0, r7
    bl func_02032b7c
L_02016c8c:
    cmp r6, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r0, #0x3c
    bl func_0200d5a0
    mov r0, r7
    bl func_02032b7c
    ldr r1, =0x479
    mov r0, r7
    bl func_02047c30
    ldr r0, =data_021554b0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldrsb r0, [r7, #0x88]
    bl func_0204be94
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
