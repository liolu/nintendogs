/* compiler: 1.2/sp2p3 */
/* func_020f0568 from projets/nintendogs-dachshund/src/auto/func_020f0568.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020039c8(void);
extern void func_020da444(void);
void func_020f0568(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_020039c8() == 0) {
        return;
    }
    func_020da444();
}
