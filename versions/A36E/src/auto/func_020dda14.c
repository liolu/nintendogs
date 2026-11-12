/* compiler: 1.2/sp2p3 */
/* func_020dda14 from projets/nintendogs-dachshund/src/auto/func_020dda14.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eb1dc(M2C_UNK, M2C_UNK);
extern void func_020ef4f8(M2C_UNK, M2C_UNK);
extern void func_020ef69c(M2C_UNK, M2C_UNK);
extern void func_020ef6c8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021423dc;
extern M2C_UNK data_021423f0;
extern M2C_UNK data_02142404;
void func_020dda14(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_020eb1dc(0, (s32) &data_021423dc);
    temp_r5 = func_020eb1dc(0, (s32) &data_021423f0);
    temp_r4 = func_020eb1dc(0, (s32) &data_02142404);
    func_020ef69c(2, temp_r6);
    func_020ef6c8(2, temp_r5);
    func_020ef4f8(2, temp_r4);
}
