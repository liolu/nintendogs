/* compiler: 1.2/sp2p3 */
/* func_0211cc84 from projets/nintendogs-dachshund/src/auto/func_0211cc84.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern u16 func_020648bc(M2C_UNK, M2C_UNK *);
extern s32 func_02080448();
extern M2C_UNK func_0208045c(s32);
extern u16 data_02154b5c;
extern s32 data_02154b6c;
extern M2C_UNK data_02154ba0;
s32 func_0211cc84(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if ((data_02154b6c == 1) || (data_02154b5c == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    *arg1 = func_020648bc(arg0, &data_02154ba0);
    if (*arg1 == 2) {
        data_02154b6c = 1;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
