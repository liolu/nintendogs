/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3  */
/* func_020ea328 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020ea328.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eb70c();
extern M2C_UNK func_020eb748(M2C_UNK);
extern void *data_021554e8;
extern s32 *data_0215563c;
void func_020ea328(s32 arg0) {
    if ((*(s32 *) ((s8 *) (data_021554e8) + (0xB8))) != 2) {
        return;
    }
    if (arg0 != 0) {
        if (*data_0215563c == 0xc) {
            return;
        }
        func_020eb748(0xc);
        return;
    }
    if (*data_0215563c != 0xc) {
        return;
    }
    func_020eb70c();
}
