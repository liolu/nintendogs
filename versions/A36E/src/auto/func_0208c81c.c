/* compiler: 1.2/sp2p3 */
/* func_0208c81c from projets/nintendogs-dachshund/src/auto/func_0208c81c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020036c0();
extern M2C_UNK func_02077264();
extern void *func_02077ac8();
void func_0208c81c(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    func_02077264();
    temp_r0 = func_02077ac8(arg0);
    func_020036c0(arg1, arg0, (temp_r0 + (*(s32 *) ((s8 *) (temp_r0) + (0x14)))) - arg0);
}
