/* compiler: 1.2/sp2p3 */
/* func_0211eb98 from projets/nintendogs-dachshund/src/auto/func_0211eb98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_0206ed18(void);
extern void func_0211c4bc(void);
extern s32 data_021563c0;
void func_0211eb98(void) {
    if (data_021563c0 == 0) {
        return;
    }
    func_0206ed18();
    func_0211c4bc();
    data_021563c0 = 0;
}
