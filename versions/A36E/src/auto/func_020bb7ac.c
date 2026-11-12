/* compiler: 1.2/sp2p3 */
/* func_020bb7ac from projets/nintendogs-dachshund/src/auto/func_020bb7ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern s32 data_0213f2b4;
void func_020bb7ac(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_0213f2b4 |= 1 << arg0;
        return;
    }
    data_0213f2b4 &= 0xFFFF ^ (1 << arg0);
}
