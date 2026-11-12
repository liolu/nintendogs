/* compiler: 1.2/sp2p3 */
/* func_02097984 from projets/nintendogs-dachshund/src/auto/func_02097984.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02088cc8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0212f5a0;
extern s32 data_02141868;
void func_02097984(void) {
    if (data_02141868 == -1) {
        return;
    }
    func_02088cc8(0, *((M2C_UNK *) ((s8 *) &data_0212f5a0 + (data_02141868 * 8))));
    data_02141868 = -1;
}
