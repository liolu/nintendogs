/* compiler: 1.2/sp2p3 */
/* func_020df178 from projets/nintendogs-dachshund/src/auto/func_020df178.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_020dfc94(void);
extern s32 data_0215acac;
void func_020df178(void) {
    if (data_0215acac != 1) {
        return;
    }
    func_020dfc94();
    data_0215acac = 0;
}
