/* compiler: 2.0/sp1p5  */
/* func_0201d214 from projets/nintendogs-chihuahua-friends/src/auto/func_0201d214.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0203ef0c();
extern void func_02042cd0();
extern void func_02042d0c();
extern void func_02042d48();
extern void func_02042d94();
extern void func_02042dd4();
extern void func_02042e14();
// clang-format off
asm void func_02026b8c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrsb r1, [r4, #0xa4]
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_02026d14
L_02026ba4:
    b L_02026d10
    b L_02026d04
    b L_02026cf8
    b L_02026c0c
    b L_02026c00
    b L_02026bbc
L_02026bbc:
    bl func_02042cd0
    mov r0, r4
    bl func_0203ef0c
    cmp r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    add r1, r4, #0xb0
    mov r0, #0x6
    swpb r0, r0, [r1]
    add r1, r4, #0xad
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xac
    ldrsb r0, [r4, #0xad]
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02026c00:
    bl func_02042d0c
    ldmfd sp!, {r4, lr}
    bx lr
L_02026c0c:
    bl func_02042d48
    ldrsb r0, [r4, #0xac]
    cmp r0, #0x14
    addls pc, pc, r0, lsl #0x2
    b L_02026d14
L_02026c20:
    b L_02026d14
    b L_02026d14
    b L_02026d14
    b L_02026d14
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026c74
    b L_02026d14
    b L_02026d14
    b L_02026d14
    b L_02026d14
    b L_02026d14
    b L_02026d14
    b L_02026c74
L_02026c74:
    add r0, r4, #0x100
    ldrsh r0, [r0, #0x52]
    cmp r0, #0xa
    bgt L_02026cb4
    cmp r0, #0x7
    blt L_02026ca4
    cmp r0, #0x7
    beq L_02026cd8
    cmp r0, #0xa
    beq L_02026cd8
    ldmfd sp!, {r4, lr}
    bx lr
L_02026ca4:
    cmp r0, #0x1
    beq L_02026cd8
    ldmfd sp!, {r4, lr}
    bx lr
L_02026cb4:
    cmp r0, #0x32
    bgt L_02026ccc
    cmp r0, #0x32
    beq L_02026cd8
    ldmfd sp!, {r4, lr}
    bx lr
L_02026ccc:
    cmp r0, #0x33
    ldmnefd sp!, {r4, lr}
    bxne lr
L_02026cd8:
    add r1, r4, #0xad
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xac
    ldrsb r0, [r4, #0xad]
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02026cf8:
    bl func_02042d94
    ldmfd sp!, {r4, lr}
    bx lr
L_02026d04:
    bl func_02042dd4
    ldmfd sp!, {r4, lr}
    bx lr
L_02026d10:
    bl func_02042e14
L_02026d14:
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
