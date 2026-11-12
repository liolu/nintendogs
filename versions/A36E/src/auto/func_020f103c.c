/* compiler: 1.2/sp2p3 */
/* func_020f103c from projets/nintendogs-dachshund/src/auto/func_020f103c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020e6f3c(M2C_UNK);
extern void *data_02154a94;
s32 func_020f103c(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020e6f3c(8) != 0) {
        var_r4 = (*(s32 *) ((s8 *) (data_02154a94) + (0x10)));
    }
    return var_r4;
}
