/* compiler: 1.2/sp2p3 */
/* func_020d83a4 from projets/nintendogs-dachshund/src/auto/func_020d83a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020be244(M2C_UNK);
extern void func_020d83dc(M2C_UNK);
void func_020d83a4(s32 arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x6C))) == 1) {
        func_020be244(1);
        return;
    }
    func_020d83dc(arg0);
}
