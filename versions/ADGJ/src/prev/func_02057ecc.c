/* compiler: 2.0/sp1p5  */
/* func_0204e554 from projets/nintendogs-chihuahua-friends/src/auto/func_0204e554.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_020309bc();
extern void func_02031048();
extern void func_02031050();
extern void func_020392d8();
extern void func_0203f78c();
extern void func_0203f798();
extern void func_0203fa18();
extern void func_02047c30();
extern void func_0204dcd0();
extern char data_0214a674[];
// clang-format off
asm void func_02057ecc(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r4, r1
    ldrsh r3, [r4, #0xe8]
    ldr r2, =0x2fe
    mov r5, r0
    cmp r3, r2
    beq L_02057f04
    ldr r2, =0x2ff
    cmp r3, r2
    beq L_02058374
    cmp r3, #0x300
    beq L_020583b8
    b L_020586fc
L_02057f04:
    bl func_02031050
    mvn r1, #0x0
    cmp r0, r1
    beq L_0205814c
    cmp r0, #0x0
    beq L_0205814c
    cmp r0, #0x1
    bne L_020586fc
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x3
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
    beq L_02057f74
    cmp r0, #0x1
    beq L_02057fd0
    cmp r0, #0x2
    beq L_02058094
    b L_020586fc
L_02057f74:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x2
    bne L_02057fa0
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02057fa0:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =0x282
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02057fd0:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x20
    bne L_02057ffc
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02057ffc:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_0205804c
    cmp r0, #0x1
    beq L_02058068
    b L_02058084
L_0205804c:
    ldr r1, =0x2cd
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058068:
    ldr r1, =0x2ce
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058084:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058094:
    bl func_0204dcd0
    ands r0, r0, #0x100
    bne L_020580b4
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020580b4:
    ldrsb r0, [r5, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bls L_020580ec
    ldrsb r0, [r4, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_020580fc
L_020580ec:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020580fc:
    ldrsb r1, [r4, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldr r1, =0x26f
    mov r0, r5
    bl func_02047c30
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x18
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0205814c:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x3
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
    beq L_0205819c
    cmp r0, #0x1
    beq L_020581f8
    cmp r0, #0x2
    beq L_020582bc
    b L_020586fc
L_0205819c:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x2
    bne L_020581c8
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020581c8:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =0x282
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020581f8:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x20
    bne L_02058224
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058224:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02058274
    cmp r0, #0x1
    beq L_02058290
    b L_020582ac
L_02058274:
    ldr r1, =0x2cd
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058290:
    ldr r1, =0x2ce
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020582ac:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020582bc:
    bl func_0204dcd0
    ands r0, r0, #0x100
    bne L_020582dc
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020582dc:
    ldrsb r0, [r5, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bls L_02058314
    ldrsb r0, [r4, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_02058324
L_02058314:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058324:
    ldrsb r1, [r4, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldr r1, =0x26f
    mov r0, r5
    bl func_02047c30
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x18
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058374:
    bl func_0203f798
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r4
    bl func_02031048
    add r1, r5, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x302
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020583b8:
    bl func_02031050
    mvn r1, #0x0
    cmp r0, r1
    beq L_020585d8
    cmp r0, #0x0
    beq L_02058590
    cmp r0, #0x1
    bne L_020586fc
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02058414
    cmp r0, #0x1
    beq L_020584d8
    b L_020586fc
L_02058414:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x20
    bne L_02058440
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058440:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02058490
    cmp r0, #0x1
    beq L_020584ac
    b L_020584c8
L_02058490:
    ldr r1, =0x2cd
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020584ac:
    ldr r1, =0x2ce
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020584c8:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020584d8:
    bl func_0204dcd0
    ands r0, r0, #0x100
    bne L_020584f8
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020584f8:
    ldrsb r0, [r5, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bls L_02058530
    ldrsb r0, [r4, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_02058540
L_02058530:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058540:
    ldrsb r1, [r4, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldr r1, =0x26f
    mov r0, r5
    bl func_02047c30
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x18
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058590:
    mov r0, r5
    bl func_0203f798
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r4
    bl func_02031048
    add r1, r5, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x302
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020585d8:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02058614
    cmp r0, #0x1
    beq L_02058644
    b L_020586fc
L_02058614:
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x11
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058644:
    bl func_0204dcd0
    ands r0, r0, #0x100
    bne L_02058664
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058664:
    ldrsb r0, [r5, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bls L_0205869c
    ldrsb r0, [r4, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_020586ac
L_0205869c:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020586ac:
    ldrsb r1, [r4, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldr r1, =0x273
    mov r0, r5
    bl func_02047c30
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x16
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020586fc:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
