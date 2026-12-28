/* compiler: 2.0/sp1p5  */
/* func_020481c4 from projets/nintendogs-chihuahua-friends/src/auto/func_020481c4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_02032064();
extern void func_0203eb18();
extern void func_0203ec64();
extern void func_0203edcc();
extern void func_0203f088();
extern void func_0203fa18();
extern void func_02047c30();
extern void func_02059610();
// clang-format off
asm void func_02051b3c(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r6, r0
    mov r5, r1
    bl func_0203fa18
    add r1, r6, #0x100
    mov r4, r0
    cmp r6, #0x0
    ldrh r1, [r1, #0xa]
    beq L_02051ba8
    ldr r0, [r6, #0x4a8]
    mov r0, r0, lsl #0x18
    movs r0, r0, asr #0x18
    beq L_02051ba0
    cmp r0, #0x1
    beq L_02051b90
    cmp r0, #0x2
    bne L_02051ba8
    cmp r1, #0x64
    movlo r1, #0x3
    movhs r1, #0x4
    b L_02051bac
L_02051b90:
    cmp r1, #0x1f4
    movlo r1, #0x5
    movhs r1, #0x6
    b L_02051bac
L_02051ba0:
    mov r1, #0x1
    b L_02051bac
L_02051ba8:
    mov r1, #0x1
L_02051bac:
    add r2, r6, #0xb0
    mov r0, r6
    swpb r1, r1, [r2]
    bl func_0203f088
    mov r0, r6
    mov r1, #0xf
    mov r2, #0x0
    bl func_02032064
    cmp r0, #0x0
    beq L_02051c54
    cmp r5, #0x8
    addls pc, pc, r5, lsl #0x2
    b L_02051d5c
L_02051be0:
    b L_02051c04
    b L_02051c04
    b L_02051c04
    b L_02051c04
    b L_02051c18
    b L_02051d5c
    b L_02051d5c
    b L_02051c2c
    b L_02051c40
L_02051c04:
    ldr r1, =0x2b5
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051c18:
    ldr r1, =0x2bf
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051c2c:
    ldr r1, =0x2bf
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051c40:
    ldr r1, =0x2bf
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051c54:
    mov r0, r6
    mov r1, #0x0
    bl func_0203edcc
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, r6
    mov r1, #0x0
    bl func_0203ec64
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    cmp r4, #0x0
    beq L_02051cb8
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x295
    cmp r1, r0
    blt L_02051cac
    ldr r0, =0x299
    cmp r1, r0
    movle r0, #0x1
    ble L_02051cb0
L_02051cac:
    mov r0, #0x0
L_02051cb0:
    cmp r0, #0x0
    bne L_02051d38
L_02051cb8:
    cmp r5, #0x8
    addls pc, pc, r5, lsl #0x2
    b L_02051d5c
L_02051cc4:
    b L_02051ce8
    b L_02051ce8
    b L_02051ce8
    b L_02051ce8
    b L_02051cfc
    b L_02051d5c
    b L_02051d5c
    b L_02051d10
    b L_02051d24
L_02051ce8:
    ldr r1, =0x2b5
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051cfc:
    ldr r1, =0x2bf
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051d10:
    ldr r1, =0x2bf
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051d24:
    ldr r1, =0x2bf
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02051d38:
    mov r0, r6
    bl func_0203eb18
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r0, r6
    mov r1, r4
    mov r2, r5
    bl func_02059610
L_02051d5c:
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
