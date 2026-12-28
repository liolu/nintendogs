/* compiler: 2.0/sp1p5  */
/* func_0201ffe8 from projets/nintendogs-chihuahua-friends/src/auto/func_0201ffe8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_0202cf88();
extern void func_0202ee68();
extern void func_02030544();
// clang-format off
asm void func_02029960(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r2, =0x113
    add r1, r4, #0x100
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x4
    swpb r1, r1, [r2]
    bl func_02030544
    mov r0, r4
    bl func_0202ee68
    mov r0, r4
    mov r1, #0x34
    mov r2, #0x1
    bl func_0202cf88
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
