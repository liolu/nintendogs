/* func_02094e78 from projets/nintendogs-dachshund/src/auto/func_02094e78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02088030(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0212bf78;
extern s32 data_0213e548;
void func_02094e78(s32 arg0) {
    data_0213e548 = arg0;
    func_02088030(0, *((M2C_UNK *) ((s8 *) &data_0212bf78 + (arg0 * 8))));
}
