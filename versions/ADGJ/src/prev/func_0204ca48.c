/* compiler: 2.0/sp1p5  */
/* func_020430d0 from projets/nintendogs-chihuahua-friends/src/auto/func_020430d0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_0214a674[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_0204ca48(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    ldr r0, =data_0214a674
    mov r3, #0x0
    ldr r0, [r0, #0x0]
    ldr r2, =data_021554c8
    add r1, r0, #0x4
    swpb r0, r3, [r1]
    ldr r0, [r2, #0x0]
    ldrsh r2, [r0, #0x7a]
    cmp r2, #0x0
    blt L_0204ca8c
    ldr r0, =data_0214b68c
    ldr r1, [r0, #0x0]
    ldrsh r0, [r1, #0x20]
    cmp r0, r2
    bgt L_0204ca94
L_0204ca8c:
    mov r1, #0x0
    b L_0204ca9c
L_0204ca94:
    add r0, r1, r2, lsl #0x2
    ldr r1, [r0, #0x4]
L_0204ca9c:
    cmp r1, #0x0
    beq L_0204ccd0
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    beq L_0204cb40
    ldrsh r0, [r1, #0x90]
    cmp r0, #0x8
    addls pc, pc, r0, lsl #0x2
    b L_0204caec
L_0204cac8:
    b L_0204caec
    b L_0204caec
    b L_0204caec
    b L_0204caec
    b L_0204cb14
    b L_0204cb14
    b L_0204cb14
    b L_0204cb14
    b L_0204cb14
L_0204caec:
    ldr r2, =data_0214a674
    mov r3, #0x0
    ldr r0, [r2, #0x0]
    add sp, sp, #0x4
    add r1, r0, #0x4
    swpb r0, r3, [r1]
    ldr r0, [r2, #0x0]
    strh r3, [r0, #0x28]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0204cb14:
    ldr r2, =data_0214a674
    mov r4, #0x2
    ldr r0, [r2, #0x0]
    mov r3, #0x0
    add r1, r0, #0x4
    swpb r0, r4, [r1]
    add sp, sp, #0x4
    ldr r0, [r2, #0x0]
    strh r3, [r0, #0x28]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0204cb40:
    ldrsh r0, [r1, #0x90]
    cmp r0, #0x0
    beq L_0204cb60
    cmp r0, #0x2
    beq L_0204cb88
    cmp r0, #0x3
    beq L_0204cb88
    b L_0204cbb4
L_0204cb60:
    ldr r2, =data_0214a674
    mov r3, #0x0
    ldr r0, [r2, #0x0]
    add sp, sp, #0x4
    add r1, r0, #0x4
    swpb r0, r3, [r1]
    ldr r0, [r2, #0x0]
    strh r3, [r0, #0x28]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0204cb88:
    ldr r2, =data_0214a674
    mov r4, #0x2
    ldr r0, [r2, #0x0]
    mov r3, #0x1f4
    add r1, r0, #0x4
    swpb r0, r4, [r1]
    add sp, sp, #0x4
    ldr r0, [r2, #0x0]
    strh r3, [r0, #0x28]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0204cbb4:
    ldr r1, =data_0214a674
    ldr r0, =data_0214b68c
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    mov ip, #0x0
    mov r0, ip
    mov r6, ip
    mov r4, ip
    mov r5, #0x1
L_0204cbd8:
    cmp ip, #0x0
    blt L_0204cbe8
    cmp ip, #0x3
    blt L_0204cbf0
L_0204cbe8:
    mov r3, r0
    b L_0204cbf8
L_0204cbf0:
    add r3, r1, ip, lsl #0x2
    ldr r3, [r3, #0x50]
L_0204cbf8:
    cmp r3, #0x0
    beq L_0204cc80
    add lr, r3, #0x100
    ldrsh r7, [lr, #0x46]
    sub r7, r7, #0x3
    mov lr, r7, lsl #0x10
    movs r7, lr, asr #0x10
    bmi L_0204cc24
    ldrsh lr, [r2, #0x20]
    cmp lr, r7
    bgt L_0204cc2c
L_0204cc24:
    mov r7, r6
    b L_0204cc34
L_0204cc2c:
    add lr, r2, r7, lsl #0x2
    ldr r7, [lr, #0x4]
L_0204cc34:
    cmp r7, #0x0
    movne r3, r5
    bne L_0204cc50
    ldr r3, [r3, #0x954]
    cmp r3, #0x0
    movne r3, r5
    moveq r3, r4
L_0204cc50:
    cmp r3, #0x0
    beq L_0204cc80
    add r1, r1, #0x4
    mov r0, #0x2
    swpb r0, r0, [r1]
    mov r1, #0xc8
    ldr r0, =data_0214a674
    add sp, sp, #0x4
    ldr r0, [r0, #0x0]
    strh r1, [r0, #0x28]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0204cc80:
    add r3, ip, #0x1
    mov r3, r3, lsl #0x18
    mov ip, r3, asr #0x18
    cmp ip, #0x3
    blt L_0204cbd8
    ldrh r0, [r1, #0x28]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    sub r2, r0, #0x1
    strh r2, [r1, #0x28]
    ldr r0, =data_0214a674
    mov r2, #0x2
    ldr r0, [r0, #0x0]
    add sp, sp, #0x4
    add r1, r0, #0x4
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0204ccd0:
    ldr r2, =data_0214a674
    mov r3, #0x0
    ldr r0, [r2, #0x0]
    add r1, r0, #0x4
    swpb r0, r3, [r1]
    ldr r0, [r2, #0x0]
    strh r3, [r0, #0x28]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
