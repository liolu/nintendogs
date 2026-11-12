/* compiler: 1.2/sp2p3 */
/* func_020dfc94 from projets/nintendogs-dachshund/src/auto/func_020dfc94.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_02001f14(void);
extern s32 data_0215b094;
extern s32 data_0215b098;
void func_020dfc94(void) {
    if (data_0215b094 == 0) {
        return;
    }
    if (data_0215b098 == 0) {
        return;
    }
    func_02001f14();
    data_0215b098 = 0;
}
