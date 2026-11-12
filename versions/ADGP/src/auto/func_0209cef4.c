/* compiler: 1.2/sp2p3 */
/* func_0209cef4 from projets/nintendogs-dachshund/src/auto/func_0209cef4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209d57c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020e1db4(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020e1f20();
extern M2C_UNK data_02158fac;
s32 func_0209cef4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (&data_02158fac) + (0x10)));
    if (temp_r4 == 0) {
        return 0;
    }
    func_020e1f20();
    func_020e1db4(temp_r4, 0x5A, 0);
    func_0209d57c(arg0, 7);
    return 1;
}
