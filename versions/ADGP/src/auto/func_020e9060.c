/* compiler: 1.2/sp2p3 */
/* func_020e9060 from projets/nintendogs-dachshund/src/auto/func_020e9060.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02081814(M2C_UNK, M2C_UNK);
extern s32 *data_0215bc94;
void func_020e9060(s32 arg0) {
    if (data_0215bc94 == ((void *) 0)) {
        return;
    }
    func_02081814(*data_0215bc94, arg0);
}
