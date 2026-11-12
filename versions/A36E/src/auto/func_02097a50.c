/* compiler: 1.2/sp2p3 */
/* func_020b5d70 from projets/children-of-mana/src/auto/func_020b5d70.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern void func_0211eb98(void);
extern s32 data_021534fc;
void func_02097a50(void) {
    if (data_021534fc == 0) {
        return;
    }
    func_0211eb98();
    data_021534fc = 0;
}
