/* compiler: 1.2/sp2p3 */
/* func_020d278c from projets/nintendogs-dachshund/src/auto/func_020d278c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020d05c8();
extern M2C_UNK func_020d087c();
extern M2C_UNK func_020d1100();
void func_020d278c(s32 *arg0) {
    func_020d087c(arg0, func_020d05c8(((s8 *) arg0 + 0x10)));
    if (*arg0 == 0) {
        return;
    }
    func_020d1100(arg0);
}
