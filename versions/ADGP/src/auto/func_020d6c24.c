/* compiler: 1.2/sp2p3 */
/* func_020d6c24 from projets/nintendogs-dachshund/src/auto/func_020d6c24.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern u16 func_02064590(M2C_UNK *, M2C_UNK);
extern s32 func_0208112c();
extern M2C_UNK func_02081140(s32);
extern u16 data_02159340;
extern s32 data_0215934c;
extern s32 data_02159350;
extern M2C_UNK data_02159480;
s32 func_020d6c24(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    *arg1 = func_02064590(&data_02159480, arg0);
    if (*arg1 == 0) {
        data_0215934c = 1;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
