/* func_020d2afc from projets/nintendogs-dachshund/src/auto/func_020d2afc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02088760(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02130ea8;
extern s32 data_02143c58;
void func_020d2afc(s32 arg0) {
    data_02143c58 = arg0;
    func_02088760(0, *((M2C_UNK *) ((s8 *) &data_02130ea8 + (arg0 * 8))));
}
