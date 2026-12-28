/* compiler: 1.2/sp2p3 */
/* func_02094e24 from projets/nintendogs-dachshund/src/auto/func_02094e24.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02087fdc(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0212bf78;
extern s32 data_0213e548;
void func_02094e24(void) {
    if (data_0213e548 == -1) {
        return;
    }
    func_02087fdc(0, *((M2C_UNK *) ((s8 *) &data_0212bf78 + (data_0213e548 * 8))));
    data_0213e548 = -1;
}
