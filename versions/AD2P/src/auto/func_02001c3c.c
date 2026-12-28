/* func_0200f774 from projets/rayman-rr/src/auto/func_0200f774.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_0214e5e0;
// clang-format off
asm void func_02001c3c(void) {
    ldr ip, =data_0214e5e0
L_0200f778:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0200f778
    bx lr
}
// clang-format on
