/* compiler: 1.2/sp2p3 */
/* func_020b5d70 from projets/children-of-mana/src/auto/func_020b5d70.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern void func_020c1b3c(void);
extern s32 data_02159e6c;
void func_020d56f0(void) {
    if (data_02159e6c == 0) {
        return;
    }
    func_020c1b3c();
    data_02159e6c = 0;
}
