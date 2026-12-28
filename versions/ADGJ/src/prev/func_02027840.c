/* compiler: 2.0/sp1p5  */
/* func_0201dec8 from projets/nintendogs-chihuahua-friends/src/auto/func_0201dec8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202f4d0();
extern void func_020304cc();
extern void func_020356fc();
extern char data_0214a674[];
// clang-format off
asm void func_02027840(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r1, =0x111
    add r0, r4, #0x100
    strh r1, [r0, #0x50]
    ldrsh r0, [r0, #0x62]
    cmp r0, #0x11
    beq L_0202786c
    cmp r0, #0x12
    beq L_02027874
    b L_0202787c
L_0202786c:
    mov r1, #0x12
    b L_020278b4
L_02027874:
    mov r1, #0x11
    b L_020278b4
L_0202787c:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1f
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r0, r0, #0x11
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    mov r1, r0, asr #0x10
L_020278b4:
    add r0, r4, #0x100
    strh r1, [r0, #0x52]
    add r1, r4, #0xb0
    mov r0, #0x4
    swpb r0, r0, [r1]
    mov r0, r4
    add r2, r4, #0xb1
    mov r1, #0x6
    swpb r1, r1, [r2]
    bl func_020304cc
    mov r0, r4
    bl func_0202f4d0
    mov r0, r4
    bl func_020356fc
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
