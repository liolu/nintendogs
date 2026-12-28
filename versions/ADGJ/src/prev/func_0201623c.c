/* compiler: 2.0/sp1p5  */
/* func_0200c8c4 from projets/nintendogs-chihuahua-friends/src/auto/func_0200c8c4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_020165ac();
extern void func_0202c748();
extern void func_02032b7c();
extern void func_020362b0();
extern void func_0203e8b8();
extern void func_0203eb18();
extern void func_02047bf8();
extern char data_0214a674[];
// clang-format off
asm void func_0201623c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_0203e8b8
    cmp r0, #0x0
    bne L_02016398
    ldr r0, [r4, #0x488]
    cmp r0, #0x3c
    bge L_020162ec
    add r0, r0, #0x1
    str r0, [r4, #0x488]
    ldr r0, [r4, #0x488]
    cmp r0, #0x3c
    bne L_02016398
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x0
    bl func_02047bf8
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr ip, [r0, #0x0]
    mov r2, #0x3
    ldr r3, [ip, #0x0]
    mov r0, r4
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x9c
    mov r1, r1, lsl #0x10
    mov r2, r1, asr #0x10
    mov r1, #0x0
    str r3, [ip, #0x0]
    bl func_02047bf8
    add r1, r4, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r0, [r4, #0x488]
    add r0, r0, #0x1
    str r0, [r4, #0x488]
    b L_02016398
L_020162ec:
    cmp r0, #0x3d
    bne L_02016324
    mov r0, r4
    bl func_0203eb18
    cmp r0, #0x0
    beq L_02016398
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x9a
    bl func_02047bf8
    ldr r0, [r4, #0x488]
    add r0, r0, #0x1
    str r0, [r4, #0x488]
    b L_02016398
L_02016324:
    cmp r0, #0x3e
    bne L_02016398
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x12c
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    str r2, [r3, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02016374
    cmp r0, #0x1
    beq L_02016388
    b L_02016398
L_02016374:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x95
    bl func_02047bf8
    b L_02016398
L_02016388:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x9a
    bl func_02047bf8
L_02016398:
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x6f
    beq L_020163d4
    mov r0, r4
    mov r1, #0x46
    bl func_0202c748
    cmp r0, #0x0
    bne L_020163d4
    mov r0, r4
    mov r1, #0x4d
    bl func_0202c748
    cmp r0, #0x0
    bne L_020163d4
    mov r0, r4
    bl func_02032b7c
L_020163d4:
    mov r0, r4
    bl func_020165ac
    mov r0, r4
    mov r1, #0x0
    bl func_020362b0
    cmp r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    mov r0, r4
    bl func_02032b7c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
