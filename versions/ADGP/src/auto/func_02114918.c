/* compiler: 1.2/sp2p3 */
/* func_02114918 from projets/nintendogs-dachshund/src/auto/func_02114918.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0210a608(M2C_UNK);
extern void *data_0215bdfc;
s32 func_02114918(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0210a608(8) != 0) {
        var_r4 = (*(s32 *) ((s8 *) (data_0215bdfc) + (0x10)));
    }
    return var_r4;
}
