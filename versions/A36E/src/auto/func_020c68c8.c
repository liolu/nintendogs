/* compiler: 1.2/sp2p3 */
/* func_020c68c8 from projets/nintendogs-dachshund/src/auto/func_020c68c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080a00(s32);
extern M2C_UNK func_02080d50(s32);
extern M2C_UNK func_02080d64(s32);
extern M2C_UNK func_02080d78(s32, M2C_UNK *);
extern M2C_UNK func_02080e2c(s32, M2C_UNK *);
extern M2C_UNK func_02080ecc(s32, s32);
extern s32 func_0208a1a8(s32, s32);
extern M2C_UNK data_0213f434;
extern void *data_0215492c;
extern M2C_UNK func_020c6af4;
extern M2C_UNK func_020c6b2c;
void func_020c68c8(s32 arg0) {
    void *temp_r4;

    temp_r4 = data_0215492c;
    (*(s32 *) ((s8 *) (temp_r4) + (0xC))) =
        func_0208a1a8((*(s32 *) ((s8 *) (temp_r4) + (8))), *((M2C_UNK *) ((s8 *) &data_0213f434 + (arg0 * 4))));
    func_02080a00((*(s32 *) ((s8 *) (temp_r4) + (0))));
    func_02080ecc((*(s32 *) ((s8 *) (temp_r4) + (0))), (*(s32 *) ((s8 *) (temp_r4) + (0xC))));
    func_02080e2c((*(s32 *) ((s8 *) (temp_r4) + (0))), &func_020c6b2c);
    func_02080d78((*(s32 *) ((s8 *) (temp_r4) + (0))), &func_020c6af4);
    func_02080d64((*(s32 *) ((s8 *) (temp_r4) + (0))));
    func_02080d50((*(s32 *) ((s8 *) (temp_r4) + (0))));
}
