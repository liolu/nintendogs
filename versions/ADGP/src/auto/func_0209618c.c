/* compiler: 1.2/sp2p3 */
/* func_0209618c from projets/nintendogs-dachshund/src/auto/func_0209618c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02003500(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200719c(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_02065c14(s32);
extern s16 func_0207f4fc();
extern M2C_UNK func_020961f8(M2C_UNK);
extern s16 data_02158e94;
extern s32 data_02158e9c;
extern M2C_UNK data_02158ea0;
extern M2C_UNK data_02158eac;
void func_0209618c(M2C_UNK arg0) {
    s16 temp_r4;

    temp_r4 = func_0207f4fc();
    func_0200719c(&data_02158eac, &data_02158ea0);
    data_02158e94 = temp_r4;
    func_02065c14(0x1202);
    func_020961f8(arg0);
    data_02158e9c = func_02003500(arg0, 0x14C00);
}
