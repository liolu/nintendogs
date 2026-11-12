/* compiler: 1.2/sp2p3 */
/* func_020f362c from projets/nintendogs-dachshund/src/auto/func_020f362c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e71d0(M2C_UNK);
extern void *data_02154940;
void func_020f362c(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) != 3) {
        return;
    }
    func_020e71d0(8);
}
