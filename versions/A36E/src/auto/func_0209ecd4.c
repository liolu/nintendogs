/* compiler: 1.2/sp2p3 */
/* func_0209ecd4 from projets/nintendogs-dachshund/src/auto/func_0209ecd4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020702e8(s32 *);
extern M2C_UNK func_02072a18(s32 *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0209cbd8(M2C_UNK, M2C_UNK);
extern s32 data_02153740;
s32 func_0209ecd4(void) {
    s32 var_r0;

    if (data_02153740 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) || ((var_r0 != 0) && (func_020702e8(&data_02153740) != 0x7B))) {
        func_0209cbd8(0, 0);
        func_02072a18(&data_02153740, 0x13, 0x7B);
        return 1;
    }
    return 0;
}
