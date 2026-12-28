/* compiler: 2.0/sp1p5  */
/* func_0202c238 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0202c238.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_0206b570();
extern void func_0206b878();
extern void func_0206baec();
extern char data_0214a674[];
// clang-format off
asm void func_02035bb0(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r7, r0
    add r0, r7, #0x100
    ldrh r2, [r0, #0x20]
    mov r6, r1
    cmp r2, #0x0
    addne sp, sp, #0x4
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrsh r1, [r7, #0xf0]
    cmp r1, #0x8
    bgt L_02035c18
    cmp r1, #0x0
    addge pc, pc, r1, lsl #0x2
    b L_02035c1c
L_02035bf4:
    b L_02035c1c
    b L_02035c1c
    b L_02035c1c
    b L_02035c1c
    b L_02035c2c
    b L_02035d1c
    b L_02035d60
    b L_02035da4
    b L_02035de4
L_02035c18:
    cmp r1, #0x6f
L_02035c1c:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035c2c:
    ldrsb r4, [r7, #0x88]
    mov r5, #0x1
    bl func_0206b878
    cmp r4, r0
    beq L_02035c54
    ldr r0, =data_0214a674
    ldr r0, [r0, #0x0]
    ldrsb r0, [r0, #0xc]
    cmp r4, r0
    movne r5, #0x0
L_02035c54:
    cmp r5, #0x0
    beq L_02035d04
    cmp r6, #0x8
    addls pc, pc, r6, lsl #0x2
    b L_02035c8c
L_02035c68:
    b L_02035c8c
    b L_02035c9c
    b L_02035cac
    b L_02035c8c
    b L_02035cbc
    b L_02035cbc
    b L_02035cbc
    b L_02035cbc
    b L_02035cbc
L_02035c8c:
    mov r1, r4
    mov r0, #0x5
    bl func_0206b570
    b L_02035cc8
L_02035c9c:
    mov r1, r4
    mov r0, #0x7
    bl func_0206b570
    b L_02035cc8
L_02035cac:
    mov r1, r4
    mov r0, #0x9
    bl func_0206b570
    b L_02035cc8
L_02035cbc:
    mov r1, r4
    mov r0, #0xb
    bl func_0206b570
L_02035cc8:
    ldr r0, =data_0214a674
    ldrsb r1, [r7, #0x88]
    ldr r0, [r0, #0x0]
    ldrsb r0, [r0, #0xc]
    cmp r1, r0
    bne L_02035cf4
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x1
    str r0, [r1, #0x6c]
    b L_02035d04
L_02035cf4:
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x0
    str r0, [r1, #0x6c]
L_02035d04:
    add r0, r6, #0xec
    strh r0, [r7, #0xe8]
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035d1c:
    ldr r1, =0x122
    add r2, r7, #0xbe
    add r1, r6, r1
    mov r3, #0x0
    strh r1, [r7, #0xe8]
    swpb r1, r3, [r2]
    add sp, sp, #0x4
    mov r1, #0x6f
    strh r3, [r0, #0x20]
    strh r1, [r7, #0xf0]
    add r1, r7, #0xc4
    swpb r0, r3, [r1]
    add r1, r7, #0xc5
    swpb r0, r3, [r1]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035d60:
    ldr r1, =0x12b
    add r2, r7, #0xbe
    add r1, r6, r1
    mov r3, #0x0
    strh r1, [r7, #0xe8]
    swpb r1, r3, [r2]
    add sp, sp, #0x4
    mov r1, #0x6f
    strh r3, [r0, #0x20]
    strh r1, [r7, #0xf0]
    add r1, r7, #0xc4
    swpb r0, r3, [r1]
    add r1, r7, #0xc5
    swpb r0, r3, [r1]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035da4:
    add r1, r6, #0x134
    add r2, r7, #0xbe
    mov r3, #0x0
    strh r1, [r7, #0xe8]
    swpb r1, r3, [r2]
    add sp, sp, #0x4
    mov r1, #0x6f
    strh r3, [r0, #0x20]
    strh r1, [r7, #0xf0]
    add r1, r7, #0xc4
    swpb r0, r3, [r1]
    add r1, r7, #0xc5
    swpb r0, r3, [r1]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02035de4:
    ldr r1, =0x119
    add r2, r7, #0xbe
    add r1, r6, r1
    strh r1, [r7, #0xe8]
    mov r3, #0x0
    swpb r1, r3, [r2]
    mov r1, #0x6f
    strh r3, [r0, #0x20]
    strh r1, [r7, #0xf0]
    add r1, r7, #0xc4
    swpb r0, r3, [r1]
    add r1, r7, #0xc5
    swpb r0, r3, [r1]
    mov r0, #0x1
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
