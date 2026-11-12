/* compiler: 1.2/sp2p3 */
/* func_020d61a8 from projets/nintendogs-dachshund/src/auto/func_020d61a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern u16 func_02065324(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_0208112c();
extern M2C_UNK func_02081140(s32);
extern u16 data_02159340;
extern s32 data_02159350;
s32 func_020d61a8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, u16 arg5, u16 *arg6) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg6 = 0x17;
        return 0;
    }
    *arg6 = func_02065324(arg0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, 0, 0, 0, 0, 0);
    if (*arg6 == 2) {
        data_02159350 = 1;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
