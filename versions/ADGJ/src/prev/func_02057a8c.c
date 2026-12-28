/* compiler: 2.0/sp1p5  */
/* func_0204e114 from projets/nintendogs-chihuahua-friends/src/auto/func_0204e114.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_020309bc();
extern void func_02031048();
extern void func_02031050();
extern void func_0203921c();
extern void func_020392d8();
extern void func_0203f78c();
extern void func_0203f798();
extern void func_0203fa18();
extern void func_020429b0();
extern void func_02047c30();
extern void func_0204dcd0();
extern char data_0214a674[];
// clang-format off
asm void func_02057a8c(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    bl func_0203fa18
    add r1, r4, #0x100
    ldrh r1, [r1, #0xa]
    mov r5, r0
    cmp r1, #0x1f4
    bls L_02057ac8
    mov r0, r4
    bl func_0203f798
    mov r0, r4
    bl func_020392d8
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057ac8:
    cmp r5, #0x0
    bne L_02057ae8
    mov r0, r4
    bl func_0203f798
    mov r0, r4
    bl func_0203921c
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057ae8:
    cmp r1, #0x1f4
    bne L_02057cb0
    cmp r6, #0x2
    bgt L_02057b4c
    mov r0, r4
    bl func_0203f798
    mov r0, r4
    bl func_020429b0
    cmp r0, #0x0
    bne L_02057b40
    cmp r5, #0x0
    beq L_02057b40
    mov r0, r5
    bl func_02031048
    add r1, r4, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x303
    mov r0, r4
    bl func_02047c30
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057b40:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057b4c:
    mov r0, r4
    mov r1, r5
    bl func_02031050
    mvn r1, #0x0
    cmp r0, r1
    beq L_02057c78
    cmp r0, #0x0
    beq L_02057c24
    cmp r0, #0x1
    bne L_02057ca4
    mov r0, r4
    bl func_0203fa18
    mov r5, r0
    bl func_0204dcd0
    ands r0, r0, #0x20
    bne L_02057b9c
    mov r0, r4
    bl func_020392d8
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057b9c:
    cmp r5, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, lr}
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
    beq L_02057be8
    cmp r0, #0x1
    beq L_02057c00
    b L_02057c18
L_02057be8:
    ldr r1, =0x2cd
    mov r0, r4
    bl func_02047c30
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057c00:
    ldr r1, =0x2ce
    mov r0, r4
    bl func_02047c30
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057c18:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057c24:
    mov r0, r4
    bl func_0203f798
    mov r0, r4
    bl func_020429b0
    cmp r0, #0x0
    bne L_02057c6c
    cmp r5, #0x0
    beq L_02057c6c
    mov r0, r5
    bl func_02031048
    add r1, r4, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x303
    mov r0, r4
    bl func_02047c30
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057c6c:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057c78:
    ldrsb r1, [r4, #0x88]
    mov r0, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_0203f78c
    mov r0, r5
    mov r1, #0x11
    bl func_020309bc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057ca4:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02057cb0:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
