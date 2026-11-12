/* compiler: 1.2/sp2p3 */
/* func_020df868 from projets/nintendogs-dachshund/src/auto/func_020df868.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020d6a1c(void);
void func_020df868(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0x10) {
        return;
    }
    func_020d6a1c();
}
