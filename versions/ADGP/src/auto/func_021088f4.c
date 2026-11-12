/* compiler: 1.2/sp2p3 */
/* func_021088f4 from projets/nintendogs-dachshund/src/auto/func_021088f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0210a89c(M2C_UNK);
extern void *data_0215bca8;
extern s32 *data_0215bdfc;
void func_021088f4(void) {
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 6) {
        return;
    }
    if (*data_0215bdfc == 9) {
        return;
    }
    func_0210a89c(9);
}
