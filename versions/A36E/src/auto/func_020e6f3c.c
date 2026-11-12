/* func_020e6f3c from projets/nintendogs-dachshund/src/auto/func_020e6f3c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern s32 *data_02154a94;
s32 func_020e6f3c(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (*data_02154a94 == arg0) {
        var_r2 = 1;
    }
    return var_r2;
}
