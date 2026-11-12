/* compiler: 1.2/sp2p3 */
/* func_02118924 from projets/nintendogs-dachshund/src/auto/func_02118924.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02117ca4(M2C_UNK);
extern void *data_0215bca8;
void func_02118924(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 7) {
        return;
    }
    func_02117ca4(arg0 + 0xC4);
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 7) {
        return;
    }
    func_02112668(0, 0, 0);
}
