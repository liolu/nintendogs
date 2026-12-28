/* compiler: 2.0/sp1p5  */
/* func_0202c05c from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0202c05c.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_0206b570();
extern void func_0206b878();
extern void func_0206baec();
extern char data_0214a674[];
// clang-format off
asm void func_020359d4(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r7, r0
    add r0, r7, #0x100
    ldrh r0, [r0, #0x20]
    mov r6, r1
    cmp r0, #0x0
    addne sp, sp, #0x4
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrsh r0, [r7, #0xf0]
    cmp r0, #0xb
    bgt L_02035a48
    cmp r0, #0x0
    addge pc, pc, r0, lsl #0x2
    b L_02035b48
L_02035a18:
    b L_02035b48
    b L_02035b48
    b L_02035b48
    b L_02035b48
    b L_02035a60
    b L_02035a60
    b L_02035a60
    b L_02035a60
    b L_02035a60
    b L_02035b48
    b L_02035a60
    b L_02035a60
L_02035a48:
    cmp r0, #0x6f
    bne L_02035b48
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035a60:
    ldrsb r4, [r7, #0x88]
    mov r5, #0x1
    bl func_0206b878
    cmp r4, r0
    beq L_02035a88
    ldr r0, =data_0214a674
    ldr r0, [r0, #0x0]
    ldrsb r0, [r0, #0xc]
    cmp r4, r0
    movne r5, #0x0
L_02035a88:
    cmp r5, #0x0
    beq L_02035b38
    cmp r6, #0x8
    addls pc, pc, r6, lsl #0x2
    b L_02035ac0
L_02035a9c:
    b L_02035ac0
    b L_02035ad0
    b L_02035ae0
    b L_02035ac0
    b L_02035af0
    b L_02035af0
    b L_02035af0
    b L_02035af0
    b L_02035af0
L_02035ac0:
    mov r1, r4
    mov r0, #0x5
    bl func_0206b570
    b L_02035afc
L_02035ad0:
    mov r1, r4
    mov r0, #0x7
    bl func_0206b570
    b L_02035afc
L_02035ae0:
    mov r1, r4
    mov r0, #0x9
    bl func_0206b570
    b L_02035afc
L_02035af0:
    mov r1, r4
    mov r0, #0xb
    bl func_0206b570
L_02035afc:
    ldr r0, =data_0214a674
    ldrsb r1, [r7, #0x88]
    ldr r0, [r0, #0x0]
    ldrsb r0, [r0, #0xc]
    cmp r1, r0
    bne L_02035b28
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x1
    str r0, [r1, #0x6c]
    b L_02035b38
L_02035b28:
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x0
    str r0, [r1, #0x6c]
L_02035b38:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035b48:
    ldrsh r0, [r7, #0xf0]
    mov r1, #0x0
    cmp r0, #0xc
    ble L_02035b60
    cmp r0, #0x6f
    movlt r1, #0x1
L_02035b60:
    cmp r1, #0x0
    addne sp, sp, #0x4
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r2, r7, #0xbe
    mov r0, #0x0
    swpb r1, r0, [r2]
    add r1, r7, #0x100
    strh r0, [r1, #0x20]
    mov r1, #0x6f
    strh r1, [r7, #0xf0]
    add r2, r7, #0xc4
    swpb r1, r0, [r2]
    add r2, r7, #0xc5
    swpb r1, r0, [r2]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
