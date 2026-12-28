/* compiler: 2.0/sp1p5  */
/* func_020237f4 from projets/nintendogs-chihuahua-friends/src/auto/func_020237f4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202ca30();
extern void func_0202d9a0();
extern char data_02132b94[];
extern char data_02136a28[];
extern char data_0214a674[];
// clang-format off
asm void func_0202d16c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrsh r2, [r4, #0xf6]
    cmp r2, #0x0
    blt L_0202d188
    cmp r2, #0x14
    blt L_0202d190
L_0202d188:
    mov r1, #0x0
    b L_0202d1a0
L_0202d190:
    ldr r1, [r4, #0x9e4]
    mov r0, #0x3c
    add r1, r1, #0x90
    smlabb r1, r2, r0, r1
L_0202d1a0:
    add r2, r4, #0x8b
    mov r0, #0x1
    swpb r0, r0, [r2]
    cmp r1, #0x0
    moveq r0, #0x0
    beq L_0202d228
    ldrh r3, [r1, #0x0]
    cmp r3, #0x0
    moveq r0, #0x0
    beq L_0202d228
    ldrh r0, [r1, #0x2]
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_0202d228
    cmp r3, #0x4f
    blo L_0202d1f0
    cmp r3, #0x63
    ldrlo r2, =data_02136a28
    ldrlo r2, [r2, #0x13c]
    blo L_0202d1f8
L_0202d1f0:
    ldr r2, =data_02136a28
    ldr r2, [r2, r3, lsl #0x2]
L_0202d1f8:
    ldrb r2, [r2, #0x2]
    ldr r3, [r4, #0x9e4]
    ldr ip, =data_02132b94
    sub lr, r2, #0x1
    mov r2, #0x5
    mla r2, lr, r2, ip
    ldrb r3, [r3, #0x13]
    sub r3, r3, #0x1
    ldrb r2, [r3, r2]
    cmp r0, r2
    movlt r0, #0x1
    movge r0, #0x2
L_0202d228:
    cmp r0, #0x1
    ldmnefd sp!, {r4, lr}
    bxne lr
    ldrh r0, [r1, #0x2]
    sub r0, r0, #0x1
    strh r0, [r1, #0x2]
    ldrh r0, [r1, #0x2]
    cmp r0, #0x0
    bne L_0202d29c
    mov r0, r4
    bl func_0202d9a0
    mov r0, r4
    bl func_0202ca30
    add r1, r4, #0xbe
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0xc4
    add r0, r4, #0x100
    strh r2, [r0, #0x20]
    mov r0, #0x5
    strh r0, [r4, #0xf0]
    swpb r0, r2, [r1]
    mov r2, #0x3
    ldr r0, =data_0214a674
    ldr r0, [r0, #0x0]
    add r1, r0, #0x9
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_0202d29c:
    add r1, r4, #0xbe
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r0, r4, #0x100
    strh r2, [r0, #0x20]
    mov r0, #0x6
    strh r0, [r4, #0xf0]
    add r1, r4, #0xc4
    swpb r0, r2, [r1]
    ldr r0, =data_0214a674
    mov r2, #0x4
    ldr r0, [r0, #0x0]
    add r1, r0, #0x9
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
