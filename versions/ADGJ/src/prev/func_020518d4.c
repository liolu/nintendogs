/* compiler: 2.0/sp1p5  */
/* func_02047f5c from projets/nintendogs-chihuahua-friends/src/auto/func_02047f5c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_02032064();
extern void func_0203ec64();
extern void func_0203edcc();
extern void func_0203f088();
extern void func_0203fa18();
extern void func_02047c30();
extern void func_02059610();
// clang-format off
asm void func_020518d4(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r7, r0
    mov r6, r1
    mov r5, r2
    bl func_0203fa18
    add r1, r7, #0x100
    mov r4, r0
    cmp r7, #0x0
    ldrh r1, [r1, #0xa]
    beq L_02051948
    ldr r0, [r7, #0x4a8]
    mov r0, r0, lsl #0x18
    movs r0, r0, asr #0x18
    beq L_02051940
    cmp r0, #0x1
    beq L_02051930
    cmp r0, #0x2
    bne L_02051948
    cmp r1, #0x64
    movlo r1, #0x3
    movhs r1, #0x4
    b L_0205194c
L_02051930:
    cmp r1, #0x1f4
    movlo r1, #0x5
    movhs r1, #0x6
    b L_0205194c
L_02051940:
    mov r1, #0x1
    b L_0205194c
L_02051948:
    mov r1, #0x1
L_0205194c:
    add r2, r7, #0xb0
    mov r0, r7
    swpb r1, r1, [r2]
    bl func_0203f088
    mov r0, r7
    mov r1, #0xf
    mov r2, #0x0
    bl func_02032064
    cmp r0, #0x0
    beq L_02051a04
    cmp r6, #0x8
    addls pc, pc, r6, lsl #0x2
    b L_02051b20
L_02051980:
    b L_020519a4
    b L_020519a4
    b L_020519a4
    b L_020519a4
    b L_020519bc
    b L_02051b20
    b L_02051b20
    b L_020519d4
    b L_020519ec
L_020519a4:
    ldr r1, =0x2b5
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_020519bc:
    ldr r1, =0x2bf
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_020519d4:
    ldr r1, =0x2bf
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_020519ec:
    ldr r1, =0x2bf
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02051a04:
    mov r0, r7
    mov r1, #0x0
    bl func_0203edcc
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, r7
    mov r1, #0x0
    bl func_0203ec64
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    cmp r4, #0x0
    beq L_02051a70
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x295
    cmp r1, r0
    blt L_02051a64
    ldr r0, =0x299
    cmp r1, r0
    movle r0, #0x1
    ble L_02051a68
L_02051a64:
    mov r0, #0x0
L_02051a68:
    cmp r0, #0x0
    bne L_02051b00
L_02051a70:
    cmp r6, #0x8
    addls pc, pc, r6, lsl #0x2
    b L_02051b20
L_02051a7c:
    b L_02051aa0
    b L_02051aa0
    b L_02051aa0
    b L_02051aa0
    b L_02051ab8
    b L_02051b20
    b L_02051b20
    b L_02051ad0
    b L_02051ae8
L_02051aa0:
    ldr r1, =0x2b5
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02051ab8:
    ldr r1, =0x2bf
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02051ad0:
    ldr r1, =0x2bf
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02051ae8:
    ldr r1, =0x2bf
    mov r0, r7
    bl func_02047c30
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02051b00:
    cmp r5, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r7
    mov r1, r4
    mov r2, r6
    bl func_02059610
L_02051b20:
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
