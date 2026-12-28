/* compiler: 2.0/sp1p5  */
/* func_02022154 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_02022154.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_0202c1e8();
extern void func_0202c3c4();
extern void func_02098cb0();
extern void func_020bf9a4();
extern void func_020bfa38();
extern void func_0200ecb4();
extern void func_0206baec();
extern char data_02135fb0[];
extern char data_02135fbc[];
extern char data_02135fc8[];
extern char data_02135fd4[];
extern char data_02135fe0[];
extern char data_02135fec[];
extern char data_02137598[];
extern char data_021375a8[];
extern char data_0214a674[];
extern char data_02156a44[];
// clang-format off
asm void func_0202bacc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r5, r2
    mov r4, r0
    str r1, [sp, #0x0]
    str r3, [sp, #0x4]
    bl func_0202c3c4
    cmp r5, #0x0
    beq L_0202bb04
    cmp r5, #0x1
    beq L_0202bb58
    cmp r5, #0x2
    beq L_0202bbac
    b L_0202bbfc
L_0202bb04:
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135fec
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x6c
    bl func_020bf9a4
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135fc8
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x6d
    bl func_020bf9a4
    b L_0202bbfc
L_0202bb58:
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135fe0
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x6c
    bl func_020bf9a4
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135fbc
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x6d
    bl func_020bf9a4
    b L_0202bbfc
L_0202bbac:
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135fd4
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x6c
    bl func_020bf9a4
    ldr r0, =data_02156a44
    ldrsb r3, [r4, #0x88]
    ldr r0, [r0, #0x0]
    ldr r2, =data_02135fb0
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldr r2, [r2, r3, lsl #0x2]
    moveq r0, #0x0
    mov r1, #0x6d
    bl func_020bf9a4
L_0202bbfc:
    mov r0, #0x42
    bl func_0200ecb4
    ldr r0, [sp, #0x50]
    cmp r0, #0x0
    addeq sp, sp, #0x2c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r0, =data_02137598
    ldr r1, =data_021375a8
    ldrb ip, [r0, #0x0]
    ldrh r10, [r1, #0x0]
    add r11, sp, #0xe
    ldrb r7, [r0, #0x1]
    ldrb r6, [r0, #0x2]
    swpb r0, ip, [r11]
    ldrh r9, [r1, #0x2]
    ldrh r8, [r1, #0x4]
    add r3, sp, #0xf
    mov r0, r4
    add r5, sp, #0x10
    swpb r4, r7, [r3]
    swpb r3, r6, [r5]
    add r1, sp, #0x14
    add r2, sp, #0x20
    strh r10, [sp, #0x8]
    strh r9, [sp, #0xa]
    strh r8, [sp, #0xc]
    bl func_0202c1e8
    mov r8, #0x0
    mov r7, r11
    ldr r4, =data_0214a674
    add r5, sp, #0x8
    add r11, sp, #0x14
    mov r6, r8
L_0202bc84:
    ldrb r3, [r7, #0x0]
    ldr r0, =data_02156a44
    mov r1, #0xc
    mla r2, r3, r1, r11
    ldr r0, [r0, #0x0]
    mov r10, r8, lsl #0x1
    cmp r0, #0x0
    ldrne r0, [r0, #0x0]
    ldrsh r1, [r5, r10]
    ldr r9, [r4, #0x0]
    moveq r0, r6
    bl func_020bfa38
    add r1, r9, r8, lsl #0x2
    add r1, r1, #0x7000
    str r0, [r1, #0x3dc]
    ldr r0, [r4, #0x0]
    add r0, r0, r8, lsl #0x2
    add r0, r0, #0x7000
    ldr r0, [r0, #0x3dc]
    cmp r0, #0x0
    beq L_0202bd3c
    bl func_0206baec
    mov r9, r0
    bl func_0206baec
    mov r1, r0
    ldrsh r0, [r9, #0x6c]
    ldrsh r1, [r1, #0x6e]
    bl func_02098cb0
    mov lr, r0, asr #0x1f
    mov r3, #0x0
    mov r1, #0x1c00
    mov r2, #0x800
    ldr ip, [r4, #0x0]
    umull r10, r9, r0, r1
    mla r9, r0, r3, r9
    mla r9, lr, r1, r9
    adds r1, r10, r2
    adc r0, r9, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    mov r0, r1, lsl #0x10
    mov r1, r0, asr #0x10
    add r0, ip, r8, lsl #0x2
    add r0, r0, #0x7000
    ldr r0, [r0, #0x3dc]
    str r1, [r0, #0x54]
L_0202bd3c:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x3
    add r7, r7, #0x1
    blt L_0202bc84
    ldr r2, =data_0214a674
    mov r4, #0x2
    ldr r0, [r2, #0x0]
    mov r3, #0xc8
    add r1, r0, #0x6
    swpb r0, r4, [r1]
    ldr r0, [r2, #0x0]
    strh r3, [r0, #0x2a]
    ldr r0, [r2, #0x0]
    add r1, r0, #0xf
    ldr r0, [sp, #0x0]
    swpb r0, r0, [r1]
    ldr r1, [r2, #0x0]
    ldr r0, [sp, #0x4]
    strh r0, [r1, #0x20]
    add sp, sp, #0x2c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
