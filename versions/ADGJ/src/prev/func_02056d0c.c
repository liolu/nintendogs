/* compiler: 2.0/sp1p5  */
/* func_0204d394 from projets/nintendogs-chihuahua-friends/src/auto/func_0204d394.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202e9ac();
extern void func_0202ee68();
extern void func_0202f4d0();
extern void func_0202fd7c();
extern void func_020303cc();
extern void func_020309bc();
extern void func_02030dd4();
extern void func_02030f94();
extern void func_02030fa8();
extern void func_02031048();
extern void func_02031a64();
extern void func_0203be4c();
extern void func_0203c008();
extern void func_0203eb18();
extern void func_0203ec0c();
extern void func_02040934();
extern void func_02041614();
extern void func_02042854();
extern void func_02047bf8();
extern char data_0214a674[];
// clang-format off
asm void func_02056d0c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0xc
    movs r5, r1
    mov r8, r0
    mov r4, r2
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    ldr r1, [r8, #0x488]
    cmp r1, #0x0
    beq L_02056d54
    cmp r1, #0x1
    beq L_02057148
    cmp r1, #0x2
    beq L_02057188
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02056d54:
    add r1, sp, #0x0
    mov r0, r5
    bl func_02030fa8
    mov r0, r5
    add r1, r8, #0x3d8
    bl func_02030f94
    ldr r0, [r8, #0x2a0]
    ldr r1, [sp, #0x0]
    ldr r3, [sp, #0x8]
    ldr r2, [r8, #0x2a8]
    sub r7, r1, r0
    sub r6, r3, r2
    ldr r1, [r8, #0x18c]
    ldr r2, [r8, #0x194]
    smull r3, r4, r7, r1
    mov r1, #0x800
    adds r5, r3, r1
    smull r3, r2, r6, r2
    adc r4, r4, #0x0
    adds r3, r3, r1
    mov r5, r5, lsr #0xc
    adc r1, r2, #0x0
    mov r2, r3, lsr #0xc
    orr r5, r5, r4, lsl #0x14
    orr r2, r2, r1, lsl #0x14
    add r1, r5, r2
    cmp r1, #0x0
    mov r5, r6, asr #0x1f
    mov r4, r7, asr #0x1f
    ble L_02056df4
    add r0, r0, r7, lsl #0x1
    sub r0, r0, r6
    str r0, [r8, #0x26c]
    ldr r0, [r8, #0x2a4]
    str r0, [r8, #0x270]
    ldr r0, [r8, #0x2a8]
    add r0, r0, r6, lsl #0x1
    add r0, r7, r0
    str r0, [r8, #0x274]
    b L_02056e18
L_02056df4:
    add r0, r0, r7, lsl #0x1
    add r0, r6, r0
    str r0, [r8, #0x26c]
    ldr r0, [r8, #0x2a4]
    str r0, [r8, #0x270]
    ldr r0, [r8, #0x2a8]
    add r0, r0, r6, lsl #0x1
    sub r0, r0, r7
    str r0, [r8, #0x274]
L_02056e18:
    mov r0, r8
    bl func_02042854
    mov r0, r8
    mov r1, #0x304
    bl func_02040934
    mov r0, r8
    bl func_02041614
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r1, [r1, #0x0]
    mov r3, #0x64
    ldr r2, [r1, #0x0]
    mul r0, r2, r0
    add r0, r0, #0x1
    mov r2, r0, lsl #0x10
    mov r2, r2, lsr #0x10
    mul r3, r2, r3
    mov r2, r3, lsr #0x10
    mov r2, r2, lsl #0x10
    str r0, [r1, #0x0]
    movs r0, r2, lsr #0x10
    beq L_02056e88
    mov r0, r8
    bl func_0203be4c
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
L_02056e88:
    mov r0, r8
    bl func_02031a64
    mov r2, r7, asr #0x1f
    umull r9, r1, r7, r7
    mla r1, r7, r2, r1
    mov ip, #0x19
    mov r3, #0x800
    adds r2, r9, r3
    mla r1, r4, r7, r1
    mov r7, r6, asr #0x1f
    umull r9, lr, r6, r6
    mul r4, r0, ip
    mla lr, r6, r7, lr
    adc r7, r1, #0x0
    adds r1, r9, r3
    mla lr, r5, r6, lr
    mov r2, r2, lsr #0xc
    adc r0, lr, #0x0
    mov r1, r1, lsr #0xc
    orr r2, r2, r7, lsl #0x14
    orr r1, r1, r0, lsl #0x14
    add r0, r2, r1
    cmp r0, r4
    mov r1, #0x0
    ble L_02056f04
    ldr r2, =0x11f
    mov r3, #0x1
    mov r0, r8
    str r3, [r8, #0x488]
    bl func_02047bf8
    b L_02056f18
L_02056f04:
    ldr r2, =0x11e
    mov r3, #0x2
    mov r0, r8
    str r3, [r8, #0x488]
    bl func_02047bf8
L_02056f18:
    add r1, r8, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r0, r8
    bl func_0202fd7c
    mov r0, r8
    bl func_0202ee68
    ldrsb r0, [r8, #0xa4]
    cmp r0, #0x2
    bne L_02057044
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x6
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r3, [r0, #0x0]
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_020572a8
L_02056f84:
    b L_02056f9c
    b L_02056fb8
    b L_02056fd4
    b L_02056ff0
    b L_0205700c
    b L_02057028
L_02056f9c:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3a
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02056fb8:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3b
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02056fd4:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3c
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02056ff0:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3d
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_0205700c:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3e
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02057028:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3f
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02057044:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x6
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r3, [r0, #0x0]
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_020572a8
L_02057088:
    b L_020570a0
    b L_020570bc
    b L_020570d8
    b L_020570f4
    b L_02057110
    b L_0205712c
L_020570a0:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3a
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_020570bc:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3d
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_020570d8:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3e
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_020570f4:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x3f
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02057110:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x40
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_0205712c:
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x41
    bl func_02047bf8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_02057148:
    bl func_02031a64
    ldr r1, =0x117
    mov r3, #0x0
    umull r7, r6, r0, r1
    mla r6, r0, r3, r6
    mov r0, r0, asr #0x1f
    mla r6, r0, r1, r6
    mov r2, #0x800
    adds r2, r7, r2
    mov r3, r2, lsr #0xc
    adc r1, r6, #0x0
    orr r3, r3, r1, lsl #0x14
    mov r0, r8
    mov r1, #0x10
    mov r2, #0x26
    bl func_0202e9ac
L_02057188:
    mov r0, r5
    add r1, r8, #0x26c
    bl func_02030fa8
    mov r0, r8
    bl func_02042854
    mov r0, r8
    mov r1, #0x300
    bl func_02040934
    mov r0, r8
    bl func_0203eb18
    cmp r0, #0x0
    beq L_020571fc
    mov r0, r8
    mov r1, #0x0
    mov r2, #0x13
    bl func_02047bf8
    mov r0, r8
    mov r1, #0x1
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r8
    bl func_020303cc
    mov r0, r8
    bl func_0202f4d0
    add r1, r8, #0xac
    mov r0, #0x7
    swpb r0, r0, [r1]
    mov r0, #0x0
    str r0, [r8, #0x488]
L_020571fc:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    mov r0, r8
    mov r1, #0xa
    bl func_0203ec0c
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    mov r0, r5
    bl func_02031048
    mov r1, r0
    mov r0, r8
    bl func_0203c008
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0xa
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    str r2, [r3, #0x0]
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
    mov r0, r5
    mov r1, #0x5
    bl func_020309bc
    mov r0, r5
    add r1, r8, #0x2a0
    bl func_02030dd4
L_020572a8:
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
