/* func_02059110 from projets/children-of-mana/src/auto/func_02059110.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern void func_0206cb50();
extern void func_0206cff4();
extern s32 data_0213e47c;
// clang-format off
asm void func_0206bddc(void) {
    stmfd sp!, {r4, lr}
    ldr r3, =data_0213e47c
    mov r4, r0
    ldr r0, [r3]
    mvn ip, #0x0
    mov lr, r1
    mov r3, r2
    cmp r0, ip
    mov ip, #0x6600000
    beq L_02017188
    cmp r3, #0x30
    bls L_02017188
    mov r1, r4
    add r2, ip, lr
    bl func_0206cb50
    ldmfd sp!, {r4, lr}
    bx lr
L_02017188:
    mov r0, r4
    mov r2, r3
    add r1, ip, lr
    bl func_0206cff4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
