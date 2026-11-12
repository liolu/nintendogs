/* compiler: 1.2/sp2p3 */
/* func_020a1a60 from projets/nintendogs-dachshund/src/auto/func_020a1a60.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02071020(s32 *);
extern M2C_UNK func_02073738(s32 *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0209f948(M2C_UNK, M2C_UNK);
extern s32 data_02159110;
s32 func_020a1a60(void) {
    s32 var_r0;

    if (data_02159110 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) || ((var_r0 != 0) && (func_02071020(&data_02159110) != 0x7B))) {
        func_0209f948(0, 0);
        func_02073738(&data_02159110, 0x13, 0x7B);
        return 1;
    }
    return 0;
}
