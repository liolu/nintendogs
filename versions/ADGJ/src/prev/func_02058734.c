/* compiler: 2.0/sp1p5  */
/* func_0204edbc from projets/nintendogs-chihuahua-friends/src/auto/func_0204edbc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_020309bc();
extern void func_02031048();
extern void func_02031050();
extern void func_020311d4();
extern void func_020392d8();
extern void func_0203f78c();
extern void func_0203f798();
extern void func_0203fa18();
extern void func_02047c30();
extern void func_0204dcd0();
extern char data_0214a674[];
// clang-format off
asm void func_02058734(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r4, r1
    ldrsh r3, [r4, #0xe8]
    ldr r2, =0x2fe
    mov r5, r0
    cmp r3, r2
    beq L_020587d0
    ldr r2, =0x2ff
    cmp r3, r2
    beq L_020587e0
    cmp r3, #0x300
    beq L_02058ce0
    bl func_02031050
    mvn r1, #0x0
    cmp r0, r1
    beq L_02058788
    cmp r0, #0x0
    beq L_02058788
    cmp r0, #0x1
    bne L_02058d10
L_02058788:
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
L_020587d0:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020587e0:
    bl func_02031050
    mvn r1, #0x0
    cmp r0, r1
    beq L_02058b64
    cmp r0, #0x0
    beq L_02058b64
    cmp r0, #0x1
    bne L_02058d10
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
    b L_02058d10
L_02058844:
    b L_0205885c
    b L_02058920
    b L_0205897c
    b L_020589d8
    b L_02058a34
    b L_02058aa0
L_0205885c:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x1
    bne L_02058888
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058888:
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
    beq L_020588d8
    cmp r0, #0x1
    beq L_020588f4
    b L_02058910
L_020588d8:
    mov r0, r5
    mov r1, #0x278
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020588f4:
    ldr r1, =0x279
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058910:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058920:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x2
    bne L_0205894c
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0205894c:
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
L_0205897c:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x4
    bne L_020589a8
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020589a8:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =0x289
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020589d8:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x8
    bne L_02058a04
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058a04:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =0x28f
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058a34:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x10
    bne L_02058a60
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058a60:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r5
    mov r1, r4
    bl func_020311d4
    str r0, [r5, #0x4a8]
    ldr r1, =0x295
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058aa0:
    mov r0, r5
    bl func_0203fa18
    mov r4, r0
    bl func_0204dcd0
    ands r0, r0, #0x20
    bne L_02058acc
    mov r0, r5
    bl func_020392d8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058acc:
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
    beq L_02058b1c
    cmp r0, #0x1
    beq L_02058b38
    b L_02058b54
L_02058b1c:
    ldr r1, =0x2cd
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058b38:
    ldr r1, =0x2ce
    mov r0, r5
    bl func_02047c30
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058b54:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058b64:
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
    b L_02058d10
L_02058ba8:
    b L_02058bc0
    b L_02058bf0
    b L_02058c20
    b L_02058c50
    b L_02058c80
    b L_02058cb0
L_02058bc0:
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x7
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058bf0:
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0x9
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058c20:
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0xb
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058c50:
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0xd
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058c80:
    ldrsb r1, [r5, #0x88]
    mov r0, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r4
    mov r1, #0xf
    bl func_020309bc
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058cb0:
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
L_02058ce0:
    bl func_02031050
    mvn r1, #0x0
    cmp r0, r1
    beq L_02058d00
    cmp r0, #0x0
    beq L_02058d00
    cmp r0, #0x1
    bne L_02058d10
L_02058d00:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02058d10:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
