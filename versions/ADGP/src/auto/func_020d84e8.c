/* compiler: 1.2/sp2p3 */
/* func_020d84e8 from projets/nintendogs-dachshund/src/auto/func_020d84e8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020be244(M2C_UNK);
extern M2C_UNK func_020c8e20(M2C_UNK);
extern void func_020cfa28(M2C_UNK);
extern void func_020cfa34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d84e8(s32 arg0) {
    func_020cfa34(arg0, 4, func_020c8e20(-1), 0);
    func_020cfa28(arg0);
    func_020be244(1);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 1;
}
