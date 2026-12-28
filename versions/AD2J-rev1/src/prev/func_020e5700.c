/* compiler: 2.0/sp1p5  */
/* func_020e5700 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020e5700.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_020039d0();
extern void func_02003b9c();
extern void func_020a5240();
extern void func_020b86c0();
extern void func_020bdb98();
extern void func_020bdca0();
extern void func_020bdd48();
extern void func_020e6018();
extern void func_020e6120();
extern void func_020f07bc();
extern char data_0214b024[];
extern char data_02153740[];
// clang-format off
asm void func_020e5700(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    mov r6, r0
    ldr r1, [r6, #0x4]
    ldr r0, =0x914
    str r1, [r6, #0x0]
    ldr r1, [r6, #0x0]
    add r4, r6, r0
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_020e5cdc
L_020e5734:
    b L_020e574c
    b L_020e57a4
    b L_020e57dc
    b L_020e5998
    b L_020e5b50
    b L_020e5c6c
L_020e574c:
    ldr r1, [r6, #0xc]
    ldr r0, =0x6aaa
    mov r2, #0x1
    sub r0, r1, r0
    str r0, [r6, #0xc]
    ldr r0, [r6, #0xc]
    cmp r0, #0x0
    movle r0, #0x0
    strle r0, [r6, #0xc]
    ldr r0, [r6, #0x10]
    movgt r2, #0x0
    add r0, r0, #0xb60
    str r0, [r6, #0x10]
    ldr r0, [r6, #0x10]
    cmp r0, #0x10000
    movge r0, #0x10000
    movlt r2, #0x0
    strge r0, [r6, #0x10]
    cmp r2, #0x0
    movne r0, #0x1
    strne r0, [r6, #0x4]
    b L_020e5cdc
L_020e57a4:
    ldr r1, [r6, #0x14]
    ldr r0, =0x6aaa
    mov r2, #0x1
    sub r0, r1, r0
    str r0, [r6, #0x14]
    ldr r0, [r6, #0x14]
    cmp r0, #0x0
    movle r0, #0x0
    movgt r2, #0x0
    strle r0, [r6, #0x14]
    cmp r2, #0x0
    movne r0, #0x2
    strne r0, [r6, #0x4]
    b L_020e5cdc
L_020e57dc:
    ldr r0, =data_02153740
    ldr r0, [r0, #0x0]
    add r0, r0, #0x3000
    ldr r0, [r0, #0x4d0]
    cmp r0, #0x0
    beq L_020e5cdc
    ldr r1, =data_0214b024
    mov r0, #0x2
    ldrb r5, [r1, #0x0]
    ldrb r4, [r1, #0x1]
    mov r1, r5
    mov r2, r4
    bl func_020b86c0
    ldr r1, =data_0214b024
    ldrh r1, [r1, #0x2]
    ands r1, r1, #0x2
    beq L_020e5cdc
    cmp r0, #0x4
    bne L_020e589c
    mov r0, #0x4
    str r0, [sp, #0x0]
    mov r0, #0x5
    str r0, [sp, #0x4]
    mov ip, #0x0
    str ip, [sp, #0x8]
    str ip, [sp, #0xc]
    str ip, [sp, #0x10]
    mov r0, #0xa
    str r0, [sp, #0x14]
    add r0, r6, #0x28
    mov r1, #0x2
    mov r2, #0x1a
    mov r3, #0x1
    str ip, [sp, #0x18]
    bl func_020bdd48
    mov r1, r5, lsl #0x10
    mov r2, r4, lsl #0x10
    add r0, r6, #0x28
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    bl func_020bdca0
    add r2, r6, #0x64
    mov r0, #0x0
    swpb r1, r0, [r2]
    mov r1, #0x3
    str r1, [r6, #0x4]
    bl func_020f07bc
    b L_020e5cdc
L_020e589c:
    cmp r0, #0x5
    bne L_020e5918
    mov r0, #0x4
    str r0, [sp, #0x0]
    mov r0, #0x5
    str r0, [sp, #0x4]
    mov r0, #0x0
    str r0, [sp, #0x8]
    str r0, [sp, #0xc]
    str r0, [sp, #0x10]
    mov ip, #0xa
    str ip, [sp, #0x14]
    add r0, r6, #0x28
    mov r1, #0x2
    mov r2, #0x1b
    mov r3, #0x1
    str ip, [sp, #0x18]
    bl func_020bdd48
    mov r1, r5, lsl #0x10
    mov r2, r4, lsl #0x10
    add r0, r6, #0x28
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    bl func_020bdca0
    add r2, r6, #0x64
    mov r0, #0x1
    swpb r1, r0, [r2]
    mov r1, #0x3
    str r1, [r6, #0x4]
    bl func_020f07bc
    b L_020e5cdc
L_020e5918:
    cmp r0, #0x3
    mov r1, #0x1
    addls pc, pc, r0, lsl #0x2
    b L_020e5958
L_020e5928:
    b L_020e5938
    b L_020e5940
    b L_020e5948
    b L_020e5950
L_020e5938:
    str r1, [r6, #0x18]
    b L_020e595c
L_020e5940:
    str r1, [r6, #0x20]
    b L_020e595c
L_020e5948:
    str r1, [r6, #0x1c]
    b L_020e595c
L_020e5950:
    str r1, [r6, #0x24]
    b L_020e595c
L_020e5958:
    mov r1, #0x0
L_020e595c:
    cmp r1, #0x0
    beq L_020e5cdc
    ldr r1, =0x112
    ldr r2, =0x113
    add r1, r6, r1
    add r2, r6, r2
    bl func_020e6018
    mov r0, #0x1e
    str r0, [r6, #0x8]
    add r1, r6, #0x64
    mvn r0, #0x0
    swpb r0, r0, [r1]
    mov r0, #0x3
    str r0, [r6, #0x4]
    b L_020e5cdc
L_020e5998:
    ldrsb r1, [r6, #0x64]
    mvn r0, #0x0
    cmp r1, r0
    beq L_020e59d4
    add r0, r6, #0x28
    bl func_020bdb98
    cmp r0, #0x0
    beq L_020e5cdc
    mov r0, #0x14
    bl func_02003b9c
    mov r1, #0x5
    mov r0, #0x34
    str r1, [r6, #0x4]
    bl func_020f07bc
    b L_020e5cdc
L_020e59d4:
    ldr r0, [r6, #0x8]
    ldr r2, =data_0214b024
    sub r0, r0, #0x1
    str r0, [r6, #0x8]
    ldrh r0, [r2, #0x2]
    ands r0, r0, #0x1
    bne L_020e5a3c
    ldr r0, [r6, #0x8]
    cmp r0, #0x18
    bgt L_020e5cdc
    mov r0, #0x2
    str r0, [r6, #0x4]
    mov r5, #0x0
    mov r2, r5
    mov r3, r5
L_020e5a10:
    mov r4, r3
    add r1, r6, r5, lsl #0x3
L_020e5a18:
    add r0, r1, r4, lsl #0x2
    add r4, r4, #0x1
    str r2, [r0, #0x18]
    cmp r4, #0x2
    blt L_020e5a18
    add r5, r5, #0x1
    cmp r5, #0x2
    blt L_020e5a10
    b L_020e5cdc
L_020e5a3c:
    ldr r0, [r6, #0x8]
    cmp r0, #0x0
    bgt L_020e5cdc
    ldr r0, =data_02153740
    ldr r0, [r0, #0x0]
    add r0, r0, #0x3000
    ldr r0, [r0, #0x4d0]
    cmp r0, #0x0
    beq L_020e5b10
    ldrb r1, [r2, #0x0]
    ldrb r2, [r2, #0x1]
    mov r0, #0x2
    bl func_020b86c0
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_020e5acc
L_020e5a7c:
    b L_020e5a8c
    b L_020e5a9c
    b L_020e5aac
    b L_020e5abc
L_020e5a8c:
    ldr r1, [r6, #0x18]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5ad0
L_020e5a9c:
    ldr r1, [r6, #0x20]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5ad0
L_020e5aac:
    ldr r1, [r6, #0x1c]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5ad0
L_020e5abc:
    ldr r1, [r6, #0x24]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5ad0
L_020e5acc:
    mov r1, #0x0
L_020e5ad0:
    cmp r1, #0x0
    beq L_020e5b10
    ldr r1, =0x112
    ldr r2, =0x113
    add r1, r6, r1
    add r2, r6, r2
    bl func_020e6018
    mov r1, #0xa
    str r1, [r6, #0x8]
    mov r1, #0x4
    mov r0, r6
    str r1, [r6, #0x4]
    bl func_020e6120
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020e5b10:
    mov r0, #0x2
    str r0, [r6, #0x4]
    mov r5, #0x0
    mov r2, r5
    mov r3, r5
L_020e5b24:
    mov r4, r3
    add r1, r6, r5, lsl #0x3
L_020e5b2c:
    add r0, r1, r4, lsl #0x2
    add r4, r4, #0x1
    str r2, [r0, #0x18]
    cmp r4, #0x2
    blt L_020e5b2c
    add r5, r5, #0x1
    cmp r5, #0x2
    blt L_020e5b24
    b L_020e5cdc
L_020e5b50:
    ldr r1, [r6, #0x8]
    ldr r0, =data_02153740
    sub r1, r1, #0x1
    str r1, [r6, #0x8]
    ldr r0, [r0, #0x0]
    add r0, r0, #0x3000
    ldr r0, [r0, #0x4d0]
    cmp r0, #0x0
    beq L_020e5c2c
    ldr r2, =data_0214b024
    mov r0, #0x2
    ldrb r1, [r2, #0x0]
    ldrb r2, [r2, #0x1]
    bl func_020b86c0
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_020e5be4
L_020e5b94:
    b L_020e5ba4
    b L_020e5bb4
    b L_020e5bc4
    b L_020e5bd4
L_020e5ba4:
    ldr r1, [r6, #0x18]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5be8
L_020e5bb4:
    ldr r1, [r6, #0x20]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5be8
L_020e5bc4:
    ldr r1, [r6, #0x1c]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5be8
L_020e5bd4:
    ldr r1, [r6, #0x24]
    cmp r1, #0x0
    movne r1, #0x1
    bne L_020e5be8
L_020e5be4:
    mov r1, #0x0
L_020e5be8:
    cmp r1, #0x0
    beq L_020e5c2c
    ldr r1, [r6, #0x8]
    cmp r1, #0x0
    bgt L_020e5c18
    ldr r1, =0x112
    ldr r2, =0x113
    add r1, r6, r1
    add r2, r6, r2
    bl func_020e6018
    mov r0, #0xa
    str r0, [r6, #0x8]
L_020e5c18:
    mov r0, r6
    bl func_020e6120
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020e5c2c:
    mov r0, #0x2
    str r0, [r6, #0x4]
    mov r5, #0x0
    mov r2, r5
    mov r3, r5
L_020e5c40:
    mov r4, r3
    add r1, r6, r5, lsl #0x3
L_020e5c48:
    add r0, r1, r4, lsl #0x2
    add r4, r4, #0x1
    str r2, [r0, #0x18]
    cmp r4, #0x2
    blt L_020e5c48
    add r5, r5, #0x1
    cmp r5, #0x2
    blt L_020e5c40
    b L_020e5cdc
L_020e5c6c:
    mov r5, #0x1
    bl func_020039d0
    cmp r0, #0x0
    ldr r1, [r6, #0xc]
    ldr r0, =0x6aaa
    moveq r5, #0x0
    add r0, r1, r0
    str r0, [r6, #0xc]
    ldr r0, [r6, #0xc]
    cmp r0, #0x64000
    movge r0, #0x64000
    strge r0, [r6, #0xc]
    ldr r1, [r6, #0x10]
    ldr r0, =0x1111
    movlt r5, #0x0
    sub r0, r1, r0
    str r0, [r6, #0x10]
    ldr r0, [r6, #0x10]
    cmp r0, #0x0
    movle r0, #0x0
    movgt r5, #0x0
    strle r0, [r6, #0x10]
    cmp r5, #0x0
    beq L_020e5cdc
    mvn r1, #0x0
    mov r0, #0x11
    str r1, [r4, #0x0]
    bl func_020a5240
L_020e5cdc:
    mov r0, r6
    bl func_020e6120
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
