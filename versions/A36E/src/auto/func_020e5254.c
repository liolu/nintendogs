/* compiler: 1.2/sp2p3 */
/* func_020e5254 from projets/nintendogs-dachshund/src/auto/func_020e5254.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e71d0(M2C_UNK);
extern void *data_02154940;
extern s32 *data_02154a94;
void func_020e5254(void) {
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) != 6) {
        return;
    }
    if (*data_02154a94 == 9) {
        return;
    }
    func_020e71d0(9);
}
