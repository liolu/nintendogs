/* compiler: 1.2/sp2p3 */
/* func_02092e2c from projets/nintendogs-dachshund/src/auto/func_02092e2c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02093eac(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02094d28(M2C_UNK);
void func_02092e2c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = (void *) func_02094d28(arg0);
    if ((*(s32 *) ((s8 *) (temp_r0) + (0x10))) == 0) {
        return;
    }
    func_02093eac((s32) temp_r0, arg2, 1);
}
