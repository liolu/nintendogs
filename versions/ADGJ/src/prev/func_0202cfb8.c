/* compiler: 2.0/sp1p5  */
/* func_02023640 from projets/nintendogs-chihuahua-friends/src/auto/func_02023640.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern char data_02136a28[];
// clang-format off
asm void func_0202cfb8(void) {
    stmfd sp!, {r4, lr}
    ldrh lr, [r0, #0xf2]
    ldrb r4, [r0, #0xc7]
    cmp lr, #0x4f
    blo L_0202cfe4
    cmp lr, #0x63
    ldrlo ip, =data_02136a28
    movlo r3, #0xa
    ldrlo ip, [ip, #0x13c]
    mlalo r3, r4, r3, ip
    blo L_0202cff4
L_0202cfe4:
    ldr ip, =data_02136a28
    mov r3, #0xa
    ldr ip, [ip, lr, lsl #0x2]
    mla r3, r4, r3, ip
L_0202cff4:
    cmp r1, #0x4f
    blo L_0202d014
    cmp r1, #0x63
    ldrlo lr, =data_02136a28
    movlo ip, #0xa
    ldrlo lr, [lr, #0x13c]
    mlalo r4, r2, ip, lr
    blo L_0202d024
L_0202d014:
    ldr lr, =data_02136a28
    mov ip, #0xa
    ldr lr, [lr, r1, lsl #0x2]
    mla r4, r2, ip, lr
L_0202d024:
    ldrsh ip, [r0, #0xec]
    cmp ip, #0x3d
    blt L_0202d03c
    cmp ip, #0x4b
    ldmlefd sp!, {r4, lr}
    bxle lr
L_0202d03c:
    cmp ip, #0x134
    blt L_0202d050
    cmp ip, #0x13c
    ldmlefd sp!, {r4, lr}
    bxle lr
L_0202d050:
    ldrb lr, [r3, #0x4]
    ldrb ip, [r4, #0x4]
    cmp lr, ip
    bne L_0202d084
    ldrb lr, [r3, #0x5]
    ldrb ip, [r4, #0x5]
    cmp lr, ip
    bne L_0202d084
    ldrb ip, [r3, #0x3]
    ldrb r3, [r4, #0x3]
    cmp ip, r3
    ldmhifd sp!, {r4, lr}
    bxhi lr
L_0202d084:
    add ip, r0, #0xc6
    mov r3, #0x1
    swpb r3, r3, [ip]
    add r3, r0, #0xc7
    strh r1, [r0, #0xf2]
    swpb r1, r2, [r3]
    add r0, r0, #0x100
    mov r1, #0xb4
    strh r1, [r0, #0x24]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
