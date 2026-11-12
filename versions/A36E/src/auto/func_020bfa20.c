/* compiler: 1.2/sp2p3 */
/* func_020bfa20 from projets/nintendogs-dachshund/src/auto/func_020bfa20.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207edd0(M2C_UNK *);
extern M2C_UNK func_0207ef3c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32);
extern M2C_UNK func_0207f728(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_02154228;
extern s32 data_0215422c;
extern M2C_UNK data_02154230;
extern M2C_UNK data_02154234;
extern M2C_UNK data_02154238;
extern M2C_UNK data_0215424c;
extern M2C_UNK data_02154260;
extern M2C_UNK data_02154274;
extern M2C_UNK data_02154908;
extern M2C_UNK func_020bfadc;
void func_020bfa20(void) {
    if (data_0215422c != 0) {
        return;
    }
    func_0207f728(&data_02154260, &data_02154234, 1);
    func_0207f728(&data_0215424c, &data_02154230, 1);
    func_0207f728(&data_02154238, &data_02154228, 1);
    func_0207ef3c(&data_02154274, &func_020bfadc, 0, &data_02154908, 0x600, 0x18);
    func_0207edd0(&data_02154274);
    data_0215422c = 1;
}
