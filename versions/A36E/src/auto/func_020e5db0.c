/* compiler: 1.2/sp2p3 */
/* func_020e5db0 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020e5db0.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020e7194();
extern M2C_UNK func_020e71d0(M2C_UNK);
extern void *data_02154940;
extern s32 *data_02154a94;
void func_020e5db0(s32 arg0) {
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xB8))) != 2) {
        return;
    }
    if (arg0 != 0) {
        if (*data_02154a94 == 0xD) {
            return;
        }
        func_020e71d0(0xD);
        return;
    }
    if (*data_02154a94 != 0xD) {
        return;
    }
    func_020e7194();
}
