/* compiler: 1.2/sp2p3 */
/* func_0211a51c from projets/nintendogs-dachshund/src/auto/func_0211a51c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02027f78(M2C_UNK, M2C_UNK);
void func_0211a51c(s32 arg0) {
    s16 var_r0;
    s32 temp_r0;

    temp_r0 = func_02027f78((*(s32 *) ((s8 *) (arg0) + (4))), 7);
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else if (temp_r0 <= 0xBB8) {
        var_r0 = 1;
    } else if (temp_r0 <= 0x1770) {
        var_r0 = 2;
    } else if (temp_r0 <= 0x2328) {
        var_r0 = 3;
    } else {
        var_r0 = 4;
    }
    (*(s16 *) ((s8 *) (arg0) + (2))) = var_r0;
}
