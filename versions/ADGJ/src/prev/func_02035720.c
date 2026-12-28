/* compiler: 2.0/sp1p5  */
/* func_0202bda8 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0202bda8.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_0206b570();
extern void func_0206b878();
extern void func_0206baec();
extern char data_0214a674[];
// clang-format off
asm void func_02035720(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r8, r0
    add r0, r8, #0x100
    ldrh r0, [r0, #0x20]
    mov r7, r1
    mov r6, r2
    cmp r0, #0x0
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldrsh r0, [r8, #0xf0]
    cmp r0, #0xb
    bgt L_02035790
    cmp r0, #0x0
    addge pc, pc, r0, lsl #0x2
    b L_020358f8
L_02035760:
    b L_020358f8
    b L_020358f8
    b L_020358f8
    b L_020358f8
    b L_020357a4
    b L_020357a4
    b L_020357a4
    b L_020357a4
    b L_020357a4
    b L_020358f8
    b L_020357a4
    b L_020357a4
L_02035790:
    cmp r0, #0x6f
    bne L_020358f8
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020357a4:
    ldrsb r4, [r8, #0x88]
    mov r5, #0x1
    bl func_0206b878
    cmp r4, r0
    beq L_020357cc
    ldr r0, =data_0214a674
    ldr r0, [r0, #0x0]
    ldrsb r0, [r0, #0xc]
    cmp r4, r0
    movne r5, #0x0
L_020357cc:
    cmp r5, #0x0
    beq L_0203587c
    cmp r7, #0x8
    addls pc, pc, r7, lsl #0x2
    b L_02035804
L_020357e0:
    b L_02035804
    b L_02035814
    b L_02035824
    b L_02035804
    b L_02035834
    b L_02035834
    b L_02035834
    b L_02035834
    b L_02035834
L_02035804:
    mov r1, r4
    mov r0, #0x5
    bl func_0206b570
    b L_02035840
L_02035814:
    mov r1, r4
    mov r0, #0x7
    bl func_0206b570
    b L_02035840
L_02035824:
    mov r1, r4
    mov r0, #0x9
    bl func_0206b570
    b L_02035840
L_02035834:
    mov r1, r4
    mov r0, #0xb
    bl func_0206b570
L_02035840:
    ldr r0, =data_0214a674
    ldrsb r1, [r8, #0x88]
    ldr r0, [r0, #0x0]
    ldrsb r0, [r0, #0xc]
    cmp r1, r0
    bne L_0203586c
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x1
    str r0, [r1, #0x6c]
    b L_0203587c
L_0203586c:
    bl func_0206baec
    add r1, r0, #0x88
    mov r0, #0x0
    str r0, [r1, #0x6c]
L_0203587c:
    cmp r6, #0x0
    beq L_020358ec
    cmp r7, #0x8
    addls pc, pc, r7, lsl #0x2
    b L_020358e0
L_02035890:
    b L_020358e0
    b L_020358e0
    b L_020358e0
    b L_020358e0
    b L_020358e0
    b L_020358c0
    b L_020358b4
    b L_020358d8
    b L_020358cc
L_020358b4:
    ldr r0, =0x243
    strh r0, [r8, #0xe8]
    b L_020358e0
L_020358c0:
    mov r0, #0x244
    strh r0, [r8, #0xe8]
    b L_020358e0
L_020358cc:
    ldr r0, =0x247
    strh r0, [r8, #0xe8]
    b L_020358e0
L_020358d8:
    mov r0, #0x248
    strh r0, [r8, #0xe8]
L_020358e0:
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020358ec:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020358f8:
    ldrsh r0, [r8, #0xf0]
    mov r1, #0x0
    cmp r0, #0xc
    ble L_02035910
    cmp r0, #0x6f
    movlt r1, #0x1
L_02035910:
    cmp r1, #0x0
    beq L_02035994
    cmp r6, #0x0
    beq L_02035988
    cmp r7, #0x8
    addls pc, pc, r7, lsl #0x2
    b L_0203597c
L_0203592c:
    b L_0203597c
    b L_0203597c
    b L_0203597c
    b L_0203597c
    b L_0203597c
    b L_0203595c
    b L_02035950
    b L_02035974
    b L_02035968
L_02035950:
    ldr r0, =0x243
    strh r0, [r8, #0xe8]
    b L_0203597c
L_0203595c:
    mov r0, #0x244
    strh r0, [r8, #0xe8]
    b L_0203597c
L_02035968:
    ldr r0, =0x247
    strh r0, [r8, #0xe8]
    b L_0203597c
L_02035974:
    mov r0, #0x248
    strh r0, [r8, #0xe8]
L_0203597c:
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02035988:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02035994:
    add r2, r8, #0xbe
    mov r0, #0x0
    swpb r1, r0, [r2]
    add r1, r8, #0x100
    strh r0, [r1, #0x20]
    mov r1, #0x6f
    strh r1, [r8, #0xf0]
    add r2, r8, #0xc4
    swpb r1, r0, [r2]
    add r2, r8, #0xc5
    swpb r1, r0, [r2]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
