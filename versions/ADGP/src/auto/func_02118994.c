/* compiler: 1.2/sp2p3 */
/* func_02118994 from projets/nintendogs-dachshund/src/auto/func_02118994.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *data_0215bdfc;
void func_02118994(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 >= 0x10) {
        (*(s32 *) ((s8 *) (data_0215bdfc) + (0x198))) = 1;
    }
}
