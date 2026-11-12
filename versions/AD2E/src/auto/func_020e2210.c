/* compiler: 1.2/sp2p3 */
/* func_020e2210 from projets/nintendogs-dachshund/src/auto/func_020e2210.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020ddc88(void);
extern void func_020e3e2c(M2C_UNK);
extern void *data_02159e70;
void func_020e2210(void) {
    if ((*(s32 *) ((s8 *) (data_02159e70) + (0xA8))) != 5) {
        return;
    }
    func_020e3e2c(3);
    func_020ddc88();
}
