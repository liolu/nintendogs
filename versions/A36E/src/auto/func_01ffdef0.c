/* compiler: 2.0/sp1p5 */
/* func_0200093c from atama-de-do-kotencotenco/src/donor/func_0200093c.c (close code in another game of this workspace),
 * adapted by gamesim.py */
// clang-format off
#pragma cplusplus off
asm void func_01ffdef0(void) {
    add ip, r1, r2
L_02000934:
    cmp r1, ip
    stmltia r1!, {r0}
    blt L_02000934
    bx lr
}
// clang-format on
