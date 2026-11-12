/* compiler: 1.2/sp2p3 */
/* func_0211cf88 from projets/nintendogs-dachshund/src/auto/func_0211cf88.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern u16 func_020645e4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32);
extern s32 func_02080448();
extern M2C_UNK func_0208045c(s32);
extern u16 data_02154b5c;
extern s32 data_02154b6c;
extern M2C_UNK data_02154be0;
s32 func_0211cf88(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if ((data_02154b6c == 1) || (data_02154b5c == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_020645e4(arg0, &data_02154be0, arg1, 1, 0);
    if (*arg2 == 2) {
        data_02154b6c = 1;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
