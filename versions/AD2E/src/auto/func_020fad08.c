/* compiler: 1.2/sp2p3 */
/* func_020fad08 from projets/nintendogs-dachshund/src/auto/func_020fad08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02081310(M2C_UNK, M2C_UNK);
extern s32 *data_0215a02c;
void func_020fad08(s32 arg0) {
    if (data_0215a02c == ((void *) 0)) {
        return;
    }
    func_02081310(*data_0215a02c, arg0);
}
