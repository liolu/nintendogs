/* compiler: 1.2/sp2p3 */
/* func_020d8040 from projets/nintendogs-dachshund/src/auto/func_020d8040.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_0206faac(void);
extern void func_020d5844(void);
extern s32 data_0215aba0;
void func_020d8040(void) {
    if (data_0215aba0 == 0) {
        return;
    }
    func_0206faac();
    func_020d5844();
    data_0215aba0 = 0;
}
