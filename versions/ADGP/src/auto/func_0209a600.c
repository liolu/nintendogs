/* compiler: 1.2/sp2p3 */
/* func_020b5d70 from projets/children-of-mana/src/auto/func_020b5d70.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern void func_020d8040(void);
extern s32 data_02158ecc;
void func_0209a600(void) {
    if (data_02158ecc == 0) {
        return;
    }
    func_020d8040();
    data_02158ecc = 0;
}
