/* compiler: 1.2/sp2p3 */
/* func_020e8fe8 from projets/nintendogs-dachshund/src/auto/func_020e8fe8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081634(s32);
extern M2C_UNK func_02081984(s32);
extern M2C_UNK func_02081998(s32);
extern M2C_UNK func_020819ac(s32, M2C_UNK *);
extern M2C_UNK func_02081a60(s32, M2C_UNK *);
extern M2C_UNK func_02081b00(s32, s32);
extern s32 func_0208c634(s32, s32);
extern M2C_UNK data_02144afc;
extern void *data_0215bc94;
extern M2C_UNK func_020e9214;
extern M2C_UNK func_020e924c;
void func_020e8fe8(s32 arg0) {
    void *temp_r4;

    temp_r4 = data_0215bc94;
    (*(s32 *) ((s8 *) (temp_r4) + (0xC))) =
        func_0208c634((*(s32 *) ((s8 *) (temp_r4) + (8))), *((M2C_UNK *) ((s8 *) &data_02144afc + (arg0 * 4))));
    func_02081634((*(s32 *) ((s8 *) (temp_r4) + (0))));
    func_02081b00((*(s32 *) ((s8 *) (temp_r4) + (0))), (*(s32 *) ((s8 *) (temp_r4) + (0xC))));
    func_02081a60((*(s32 *) ((s8 *) (temp_r4) + (0))), &func_020e924c);
    func_020819ac((*(s32 *) ((s8 *) (temp_r4) + (0))), &func_020e9214);
    func_02081998((*(s32 *) ((s8 *) (temp_r4) + (0))));
    func_02081984((*(s32 *) ((s8 *) (temp_r4) + (0))));
}
