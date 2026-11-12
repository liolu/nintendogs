/* compiler: 1.2/sp2p3 */
/* func_020ceb6c from projets/nintendogs-dachshund/src/auto/func_020ceb6c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020d05c8();
extern M2C_UNK func_020d087c();
extern M2C_UNK func_020d1100();
void func_020ceb6c(void *arg0) {
    func_020d087c(arg0 + 0x2C, func_020d05c8(arg0 + 0x3C));
    if (((*(s32 *) ((s8 *) (arg0) + (0x2C))) != 0) && ((*(u16 *) ((s8 *) (arg0) + (0))) == 1)) {
        func_020d1100(arg0 + 0x2C);
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x2C))) == 0) {
        return;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (0))) != 2) {
        return;
    }
    func_020d1100(arg0 + 0x2C);
}
