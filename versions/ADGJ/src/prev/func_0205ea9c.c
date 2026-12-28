/* compiler: 2.0/sp1p5  */
/* func_02055124 from projets/nintendogs-chihuahua-friends/src/auto/func_02055124.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_020309bc();
extern void func_02030fa8();
extern void func_02031048();
extern void func_020311d4();
extern void func_02037358();
extern void func_020392d8();
extern void func_0203f78c();
extern void func_0203fa18();
extern void func_02041a0c();
extern void func_02042884();
extern void func_02047c30();
extern void func_0204dcd0();
extern void func_0205f6f0();
extern void func_0205f9e4();
extern void func_0205fea4();
extern void func_0206012c();
extern char data_0214a674[];
// clang-format off
asm void func_0205ea9c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    movs r5, r1
    mov r6, r0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrsh r0, [r5, #0xe8]
    ldr r1, =0x295
    cmp r0, r1
    blt L_0205eadc
    ldr r1, =0x299
    cmp r0, r1
    movle r1, #0x1
    ble L_0205eae0
L_0205eadc:
    mov r1, #0x0
L_0205eae0:
    cmp r1, #0x0
    bne L_0205eb84
    ldr r1, =0x2ab
    cmp r0, r1
    beq L_0205eb0c
    ldr r1, =0x2b5
    cmp r0, r1
    beq L_0205eb0c
    ldr r1, =0x2bf
    cmp r0, r1
    bne L_0205eb14
L_0205eb0c:
    mov r1, #0x0
    b L_0205eb30
L_0205eb14:
    ldr r1, =0x2a1
    cmp r0, r1
    blt L_0205eb2c
    cmp r0, #0x2cc
    movle r1, #0x1
    ble L_0205eb30
L_0205eb2c:
    mov r1, #0x0
L_0205eb30:
    cmp r1, #0x0
    bne L_0205eb84
    ldr r1, =0x2cd
    cmp r0, r1
    blt L_0205eb54
    ldr r1, =0x2d7
    cmp r0, r1
    movle r1, #0x1
    ble L_0205eb58
L_0205eb54:
    mov r1, #0x0
L_0205eb58:
    cmp r1, #0x0
    bne L_0205eb84
    ldr r1, =0x2d9
    cmp r0, r1
    blt L_0205eb78
    cmp r0, #0x2fc
    movle r1, #0x1
    ble L_0205eb7c
L_0205eb78:
    mov r1, #0x0
L_0205eb7c:
    cmp r1, #0x0
    beq L_0205eb8c
L_0205eb84:
    mov r1, #0x1
    b L_0205eb90
L_0205eb8c:
    mov r1, #0x0
L_0205eb90:
    cmp r1, #0x0
    beq L_0205ebd8
    cmp r5, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r5
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x302
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205ebd8:
    cmp r0, #0x278
    blt L_0205ebf0
    ldr r1, =0x27b
    cmp r0, r1
    movle r1, #0x1
    ble L_0205ebf4
L_0205ebf0:
    mov r1, #0x0
L_0205ebf4:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_0205ed48
    ldr r1, =0x282
    cmp r0, r1
    blt L_0205ec18
    cmp r0, #0x284
    movle r1, #0x1
    ble L_0205ec1c
L_0205ec18:
    mov r1, #0x0
L_0205ec1c:
    cmp r1, #0x0
    movne r1, #0x1
    bne L_0205ec80
    ldr r1, =0x259
    cmp r0, r1
    blt L_0205ec44
    ldr r1, =0x25f
    cmp r0, r1
    movle r1, #0x1
    ble L_0205ec48
L_0205ec44:
    mov r1, #0x0
L_0205ec48:
    cmp r1, #0x0
    beq L_0205ec7c
    ldrsh r2, [r5, #0xec]
    ldr r1, =0x282
    cmp r2, r1
    blt L_0205ec6c
    cmp r2, #0x284
    movle r1, #0x1
    ble L_0205ec70
L_0205ec6c:
    mov r1, #0x0
L_0205ec70:
    cmp r1, #0x0
    movne r1, #0x1
    bne L_0205ec80
L_0205ec7c:
    mov r1, #0x0
L_0205ec80:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_0205ed48
    ldr r1, =0x289
    cmp r0, r1
    blt L_0205eca8
    ldr r1, =0x28a
    cmp r0, r1
    movle r1, #0x1
    ble L_0205ecac
L_0205eca8:
    mov r1, #0x0
L_0205ecac:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_0205ed48
    ldr r1, =0x28f
    cmp r0, r1
    blt L_0205ecd0
    cmp r0, #0x290
    movle r1, #0x1
    ble L_0205ecd4
L_0205ecd0:
    mov r1, #0x0
L_0205ecd4:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_0205ed48
    ldr r1, =0x295
    cmp r0, r1
    blt L_0205ecfc
    ldr r1, =0x299
    cmp r0, r1
    movle r1, #0x1
    ble L_0205ed00
L_0205ecfc:
    mov r1, #0x0
L_0205ed00:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_0205ed48
    ldr r1, =0x2cd
    cmp r0, r1
    blt L_0205ed28
    ldr r1, =0x2d7
    cmp r0, r1
    movle r1, #0x1
    ble L_0205ed2c
L_0205ed28:
    mov r1, #0x0
L_0205ed2c:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_0205ed48
    ldr r1, =0x2fd
    cmp r0, r1
    moveq r0, #0x1
    movne r0, #0x0
L_0205ed48:
    cmp r0, #0x0
    addne sp, sp, #0xc
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_0204dcd0
    mvn r1, #0x0
    cmp r0, r1
    beq L_0205f5c4
    mov r7, #0x0
    mov r4, #0x1
L_0205ed74:
    bl func_0204dcd0
    ands r0, r4, r0
    addne r0, r7, #0x1
    movne r0, r0, lsl #0x10
    mov r4, r4, lsl #0x1
    movne r7, r0, asr #0x10
    cmp r4, #0x8000
    blo L_0205ed74
    ldr r0, =data_0214a674
    mov r2, r7, lsl #0x10
    ldr r0, [r0, #0x0]
    ldr r1, =0x10dcd
    ldr r3, [r0, #0x0]
    mov r2, r2, lsr #0x10
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r1, r2, r1
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r7, r1, asr #0x10
    mov r4, #0x1
L_0205eddc:
    bl func_0204dcd0
    ands r0, r4, r0
    beq L_0205f5b8
    sub r0, r7, #0x1
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    cmp r7, #0x0
    bgt L_0205f5b8
    cmp r4, #0x100
    bhi L_0205ee78
    cmp r4, #0x100
    bhs L_0205f2ec
    cmp r4, #0x20
    bhi L_0205ee58
    cmp r4, #0x20
    bhs L_0205f114
    cmp r4, #0x8
    addls pc, pc, r4, lsl #0x2
    b L_0205ee4c
L_0205ee28:
    b L_0205f5b8
    b L_0205eed0
    b L_0205ef94
    b L_0205f5b8
    b L_0205eff0
    b L_0205f5b8
    b L_0205f5b8
    b L_0205f5b8
    b L_0205f04c
L_0205ee4c:
    cmp r4, #0x10
    beq L_0205f0a8
    b L_0205f5b8
L_0205ee58:
    cmp r4, #0x40
    bhi L_0205ee6c
    cmp r4, #0x40
    beq L_0205f1d8
    b L_0205f5b8
L_0205ee6c:
    cmp r4, #0x80
    beq L_0205f234
    b L_0205f5b8
L_0205ee78:
    cmp r4, #0x800
    bhi L_0205eea8
    cmp r4, #0x800
    bhs L_0205f4a0
    cmp r4, #0x200
    bhi L_0205ee9c
    cmp r4, #0x200
    beq L_0205f3a4
    b L_0205f5b8
L_0205ee9c:
    cmp r4, #0x400
    beq L_0205f3e4
    b L_0205f5b8
L_0205eea8:
    cmp r4, #0x2000
    bhi L_0205eec4
    cmp r4, #0x2000
    bhs L_0205f538
    cmp r4, #0x1000
    beq L_0205f4e4
    b L_0205f5b8
L_0205eec4:
    cmp r4, #0x4000
    beq L_0205f578
    b L_0205f5b8
L_0205eed0:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x1
    bne L_0205eefc
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205eefc:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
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
    beq L_0205ef4c
    cmp r0, #0x1
    beq L_0205ef68
    b L_0205ef84
L_0205ef4c:
    mov r0, r6
    mov r1, #0x278
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205ef68:
    ldr r1, =0x279
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205ef84:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205ef94:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x2
    bne L_0205efc0
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205efc0:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r1, =0x282
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205eff0:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x4
    bne L_0205f01c
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f01c:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r1, =0x289
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f04c:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x8
    bne L_0205f078
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f078:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r1, =0x28f
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f0a8:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x10
    bne L_0205f0d4
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f0d4:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r6
    mov r1, r4
    bl func_020311d4
    str r0, [r6, #0x4a8]
    ldr r1, =0x295
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f114:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x20
    bne L_0205f140
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f140:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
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
    beq L_0205f190
    cmp r0, #0x1
    beq L_0205f1ac
    b L_0205f1c8
L_0205f190:
    ldr r1, =0x2cd
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f1ac:
    ldr r1, =0x2ce
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f1c8:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f1d8:
    mov r0, r6
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x40
    bne L_0205f204
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f204:
    cmp r4, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r1, =0x2fd
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f234:
    bl func_0204dcd0
    ands r0, r0, #0x80
    bne L_0205f254
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f254:
    ldrsb r0, [r6, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bls L_0205f28c
    ldrsb r0, [r5, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_0205f29c
L_0205f28c:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f29c:
    ldrsb r1, [r5, #0x88]
    mov r0, r6
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldr r1, =0x26e
    mov r0, r6
    bl func_02047c30
    ldrsb r1, [r6, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r5
    mov r1, #0x17
    bl func_020309bc
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f2ec:
    bl func_0204dcd0
    ands r0, r0, #0x100
    bne L_0205f30c
    mov r0, r6
    bl func_020392d8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f30c:
    ldrsb r0, [r6, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bls L_0205f344
    ldrsb r0, [r5, #0xa4]
    sub r0, r0, #0x4
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_0205f354
L_0205f344:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f354:
    ldrsb r1, [r5, #0x88]
    mov r0, r6
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    ldr r1, =0x26f
    mov r0, r6
    bl func_02047c30
    ldrsb r1, [r6, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r5
    mov r1, #0x18
    bl func_020309bc
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f3a4:
    cmp r5, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r5
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    mov r1, #0x304
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f3e4:
    cmp r5, #0x0
    beq L_0205f490
    mov r0, r5
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    mov r0, r6
    bl func_02041a0c
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_0205f490
L_0205f410:
    b L_0205f420
    b L_0205f43c
    b L_0205f458
    b L_0205f474
L_0205f420:
    mov r0, r6
    mov r1, #0x274
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f43c:
    ldr r1, =0x275
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f458:
    ldr r1, =0x276
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f474:
    ldr r1, =0x277
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f490:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f4a0:
    cmp r5, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    add r1, sp, #0x0
    mov r0, r5
    bl func_02030fa8
    mov r0, r5
    bl func_02031048
    mov r2, r0
    add r1, sp, #0x0
    mov r0, r6
    bl func_02042884
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f4e4:
    cmp r5, #0x0
    beq L_0205f528
    mov r0, r6
    bl func_02037358
    cmp r0, #0x0
    bne L_0205f528
    mov r0, r5
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x305
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f528:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f538:
    cmp r5, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r5
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x306
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f578:
    cmp r5, #0x0
    addeq sp, sp, #0xc
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r5
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x307
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f5b8:
    mov r4, r4, lsl #0x1
    cmp r4, #0x8000
    blo L_0205eddc
L_0205f5c4:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r0, r0, #0x1
    str r0, [r2, #0x0]
    ldrsb r0, [r6, #0xa4]
    cmp r0, #0x5
    addls pc, pc, r0, lsl #0x2
    b L_0205f668
L_0205f5f0:
    b L_0205f608
    b L_0205f620
    b L_0205f638
    b L_0205f650
    b L_0205f650
    b L_0205f650
L_0205f608:
    mov r0, r6
    mov r1, r5
    bl func_0206012c
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f620:
    mov r0, r6
    mov r1, r5
    bl func_0205fea4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f638:
    mov r0, r6
    mov r1, r5
    bl func_0205f9e4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f650:
    mov r0, r6
    mov r1, r5
    bl func_0205f6f0
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0205f668:
    mov r0, #0x0
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
