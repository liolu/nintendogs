/* compiler: 1.2/sp2p3 */
/* func_02113e2c from projets/nintendogs-dachshund/src/auto/func_02113e2c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020039d8(void);
extern void func_020fcfa4(void);
void func_02113e2c(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_020039d8() == 0) {
        return;
    }
    func_020fcfa4();
}
