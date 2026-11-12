/* compiler: 1.2/sp2p3 */
/* func_020e1e84 from projets/nintendogs-dachshund/src/auto/func_020e1e84.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e3e2c(M2C_UNK);
extern void *data_02159e70;
extern s32 *data_02159fc4;
void func_020e1e84(void) {
    if ((*(s32 *) ((s8 *) (data_02159e70) + (0xA8))) != 6) {
        return;
    }
    if (*data_02159fc4 == 9) {
        return;
    }
    func_020e3e2c(9);
}
