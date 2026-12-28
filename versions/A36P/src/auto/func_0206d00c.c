/* func_0200f764 from projets/rayman-rr/src/auto/func_0200f764.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_02150f30;
// clang-format off
asm void func_0206d00c(void) {
    ldr ip, =data_02150f30
L_0200f778:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0200f778
    bx lr
}
// clang-format on
