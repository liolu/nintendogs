/* compiler: 1.2/sp2p3 */
/* func_0209a274 from projets/nintendogs-dachshund/src/auto/func_0209a274.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209a8cc(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bf6a8(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bf814();
extern M2C_UNK data_021535dc;
s32 func_0209a274(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (&data_021535dc) + (0x10)));
    if (temp_r4 == 0) {
        return 0;
    }
    func_020bf814();
    func_020bf6a8(temp_r4, 0x5A, 0);
    func_0209a8cc(arg0, 7);
    return 1;
}
