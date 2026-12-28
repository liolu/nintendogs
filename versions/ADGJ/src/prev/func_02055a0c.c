/* compiler: 2.0/sp1p5  */
/* func_0204c094 from projets/nintendogs-chihuahua-friends/src/auto/func_0204c094.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_01ffda04();
extern void func_02030f94();
extern void func_02030fa8();
extern void func_02031048();
extern void func_02032064();
extern void func_0203921c();
extern void func_0203be88();
extern void func_0203ec64();
extern void func_0203edcc();
extern void func_0203ef40();
extern void func_0203f088();
extern void func_0203fa18();
extern void func_02040934();
extern void func_02042884();
extern void func_02047c30();
extern char data_0214a674[];
extern char data_021554ac[];
// clang-format off
asm void func_02055a0c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    mvn r8, #0x0
    mov r6, r0
    mov r5, r1
    mov r11, r2
    mov r7, r8
    bl func_0203fa18
    movs r4, r0
    beq L_02055c3c
    add r1, sp, #0x0
    bl func_02030fa8
    mov r0, r4
    add r1, r6, #0x278
    bl func_02030f94
    ldr r0, =data_021554ac
    ldr r2, [r6, #0x2a0]
    ldr r0, [r0, #0x0]
    ldr r1, [r6, #0x2a8]
    ldr r10, [r0, #0xc]
    smull r0, r8, r2, r2
    mov r3, #0x800
    adds r9, r0, r3
    smull r7, r0, r1, r1
    adc r8, r8, #0x0
    adds r7, r7, r3
    mov r9, r9, lsr #0xc
    smull lr, ip, r10, r10
    adc r0, r0, #0x0
    mov r7, r7, lsr #0xc
    orr r9, r9, r8, lsl #0x14
    orr r7, r7, r0, lsl #0x14
    add r0, r9, r7
    adds r7, lr, r3
    adc r8, ip, #0x0
    mov r7, r7, lsr #0xc
    orr r7, r7, r8, lsl #0x14
    ldr r8, [sp, #0x8]
    ldr r9, [sp, #0x0]
    sub r10, r8, r1
    mov ip, #0x0
    mov r1, #0x334
    sub r2, r9, r2
    umull r9, r8, r7, r1
    adds r3, r9, r3
    mla r8, r7, ip, r8
    mov lr, r7, asr #0x1f
    mla r8, lr, r1, r8
    adc r1, r8, #0x0
    mov r3, r3, lsr #0xc
    orr r3, r3, r1, lsl #0x14
    cmp r0, r3
    strlt ip, [r6, #0x488]
    blt L_02055b98
    ldr r9, =data_0214a674
    ldr r7, =0x10dcd
    ldr r1, [r9, #0x0]
    mov r8, #0x96
    ldr r0, [r1, #0x0]
    mul r3, r0, r7
    add r0, r3, #0x1
    mov r3, r0, lsl #0x10
    mov r3, r3, lsr #0x10
    mul r8, r3, r8
    mov r3, r8, lsr #0x10
    mov r3, r3, lsl #0x10
    str r0, [r1, #0x0]
    movs r0, r3, lsr #0x10
    bne L_02055b98
    cmp r11, #0x0
    beq L_02055b60
    ldr r0, [r9, #0x0]
    mov r3, #0x3
    ldr r1, [r0, #0x0]
    mul r7, r1, r7
    add r7, r7, #0x1
    mov r1, r7, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    str r7, [r0, #0x0]
    mov r0, r1, lsr #0x10
    str r0, [r6, #0x488]
    b L_02055b98
L_02055b60:
    ldr r0, [r6, #0x488]
    cmp r0, #0x0
    bne L_02055b98
    ldr r0, [r9, #0x0]
    ldr r1, [r0, #0x0]
    mul r3, r1, r7
    add r3, r3, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x1f
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r3, [r0, #0x0]
    add r0, r1, #0x1
    str r0, [r6, #0x488]
L_02055b98:
    ldr r0, [r6, #0x488]
    cmp r0, #0x0
    beq L_02055bb8
    cmp r0, #0x1
    beq L_02055bdc
    cmp r0, #0x2
    beq L_02055bfc
    b L_02055c18
L_02055bb8:
    ldr r1, [r6, #0x2a0]
    mov r0, #0x0
    sub r1, r1, r2, lsl #0x1
    str r1, [r6, #0x26c]
    str r0, [r6, #0x270]
    ldr r0, [r6, #0x2a8]
    sub r0, r0, r10, lsl #0x1
    str r0, [r6, #0x274]
    b L_02055c18
L_02055bdc:
    ldr r1, [sp, #0x8]
    mov r0, #0x0
    str r1, [r6, #0x26c]
    str r0, [r6, #0x270]
    ldr r0, [sp, #0x0]
    rsb r0, r0, #0x0
    str r0, [r6, #0x274]
    b L_02055c18
L_02055bfc:
    ldr r1, [sp, #0x8]
    mov r0, #0x0
    rsb r1, r1, #0x0
    str r1, [r6, #0x26c]
    str r0, [r6, #0x270]
    ldr r0, [sp, #0x0]
    str r0, [r6, #0x274]
L_02055c18:
    ldr r1, =0x302
    mov r0, r6
    bl func_02040934
    mov r0, r6
    bl func_0203be88
    mov r8, r0
    mov r0, r4
    bl func_02031048
    mov r7, r0
L_02055c3c:
    mov r0, r6
    bl func_0203f088
    cmp r5, #0x0
    addeq r0, r6, #0x278
    addeq r3, r6, #0x3d8
    ldmeqia r0, {r0, r1, r2}
    stmeqia r3, {r0, r1, r2}
    beq L_02055c64
    mov r0, r6
    bl func_0203ef40
L_02055c64:
    mov r0, r6
    mov r1, #0x0
    mov r2, #0x1
    bl func_02032064
    cmp r0, #0x0
    addne sp, sp, #0x1c
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    mov r0, r6
    mov r1, #0x0
    bl func_0203edcc
    cmp r0, #0x0
    beq L_02055cd0
    cmp r4, #0x0
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, r4
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x302
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02055cd0:
    mov r0, r6
    mov r1, #0x0
    bl func_0203ec64
    cmp r0, #0x0
    addne sp, sp, #0x1c
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    cmp r4, #0x0
    bne L_02055d08
    mov r0, r6
    bl func_0203921c
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02055d08:
    ldrsh r2, [r4, #0xe8]
    ldrsb r0, [r6, #0x88]
    cmp r2, #0x26c
    blt L_02055d38
    ldr r1, =0x26f
    cmp r2, r1
    bgt L_02055d38
    add r1, r4, #0x100
    ldrsh r1, [r1, #0x46]
    cmp r1, r0
    moveq r1, #0x1
    beq L_02055d3c
L_02055d38:
    mov r1, #0x0
L_02055d3c:
    cmp r1, #0x0
    movne r0, #0x1
    bne L_02055db0
    ldr r1, =0x259
    cmp r2, r1
    blt L_02055d64
    ldr r1, =0x25f
    cmp r2, r1
    movle r1, #0x1
    ble L_02055d68
L_02055d64:
    mov r1, #0x0
L_02055d68:
    cmp r1, #0x0
    beq L_02055dac
    ldrsh r2, [r4, #0xec]
    cmp r2, #0x26c
    blt L_02055d9c
    ldr r1, =0x26f
    cmp r2, r1
    bgt L_02055d9c
    add r1, r4, #0x100
    ldrsh r1, [r1, #0x46]
    cmp r1, r0
    moveq r0, #0x1
    beq L_02055da0
L_02055d9c:
    mov r0, #0x0
L_02055da0:
    cmp r0, #0x0
    movne r0, #0x1
    bne L_02055db0
L_02055dac:
    mov r0, #0x0
L_02055db0:
    cmp r0, #0x0
    bne L_02055df0
    cmp r4, #0x0
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, r4
    bl func_02031048
    add r1, r6, #0x8a
    swpb r0, r0, [r1]
    ldr r1, =0x302
    mov r0, r6
    bl func_02047c30
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02055df0:
    mvn r0, #0x0
    cmp r8, r0
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r8, r7
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, r8
    bl func_01ffda04
    cmp r0, #0x0
    addeq sp, sp, #0x1c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    add r1, sp, #0xc
    bl func_02030fa8
    add r1, sp, #0xc
    mov r0, r6
    mov r2, r8
    bl func_02042884
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
