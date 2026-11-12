/* compiler: 1.2/sp2p3 */
/* func_020d63c4 from projets/nintendogs-dachshund/src/auto/func_020d63c4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern u16 func_02064b88(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32);
extern s32 func_0208112c();
extern M2C_UNK func_02081140(s32);
extern u16 data_02159340;
extern s32 data_02159350;
extern M2C_UNK data_021593c0;
s32 func_020d63c4(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_02064b88(arg0, &data_021593c0, arg1, 1, 0);
    if (*arg2 == 2) {
        data_02159350 = 1;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
