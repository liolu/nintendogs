/* compiler: 1.2/sp2p3 */
/* func_020bfe50 from projets/nintendogs-dachshund/src/auto/func_020bfe50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020649bc(M2C_UNK);
extern M2C_UNK func_02080c28(void);
extern void func_02080c3c(M2C_UNK);
extern M2C_UNK func_020c05c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_02140b54;
extern s16 data_02155664;
extern s16 data_02155670;
s32 func_020c01fc(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080c28();
    if (func_020c05c8((s32) &data_02140b54, (s32) func_020649bc, arg0, arg1) != 0) {
        data_02155670 = 0;
        data_02155664 = 0;
        func_02080c3c(temp_r4);
        return 1;
    }
    func_02080c3c(temp_r4);
    return 0;
}
