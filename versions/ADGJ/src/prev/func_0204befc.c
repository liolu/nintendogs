/* compiler: 2.0/sp1p5  */
/* func_02042584 from projets/nintendogs-chihuahua-friends/src/auto/func_02042584.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_0214a674[];
extern char data_021554c8[];
// clang-format off
asm void func_0204befc(void) {
    ldr r2, =data_0214a674
    mvn r1, #0x0
    ldr r3, [r2, #0x0]
    ldrsb r2, [r3, #0xe]
    cmp r2, r1
    bne L_0204bfc0
    ldr r1, =data_021554c8
    mov ip, #0x0
    ldr r2, [r1, #0x0]
    ldrsh r1, [r2, #0x26]
    cmp r1, #0x2
    bne L_0204bf38
    ldrsh r1, [r2, #0x2e]
    cmp r1, #0x1
    moveq ip, #0x1
L_0204bf38:
    cmp ip, #0x0
    beq L_0204bfc0
    cmp r0, #0x0
    blt L_0204bf50
    cmp r0, #0x3
    blt L_0204bf58
L_0204bf50:
    mov r1, #0x0
    b L_0204bf60
L_0204bf58:
    add r1, r3, r0, lsl #0x2
    ldr r1, [r1, #0x50]
L_0204bf60:
    cmp r1, #0x0
    beq L_0204bfc0
    add r2, r3, #0xe
    swpb r0, r0, [r2]
    mov ip, #0x0
    ldr r0, =data_0214a674
    add r3, r1, #0x100
    ldr r2, [r0, #0x0]
    ldr r0, =0x477
    str ip, [r2, #0x40]
    add r2, r1, #0xc6
    strh r0, [r1, #0xe8]
    swpb r0, ip, [r2]
    add r2, r1, #0xc7
    strh ip, [r1, #0xf2]
    swpb r0, ip, [r2]
    add r2, r1, #0xc5
    strh ip, [r3, #0x24]
    swpb r0, ip, [r2]
    mvn r0, #0x0
    strh r0, [r1, #0xf8]
    strh ip, [r3, #0x26]
    mov r0, #0x1
    bx lr
L_0204bfc0:
    mov r0, #0x0
    bx lr
}
// clang-format on
