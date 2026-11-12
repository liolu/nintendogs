/* compiler: 1.2/sp2p3 */
/* func_020f1f0c from projets/nintendogs-dachshund/src/auto/func_020f1f0c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020039d8(void);
extern void func_020fcfa4(void);
extern void *data_0215bca8;
void func_020f1f0c(void) {
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xBC))) == 5) {
        if (func_020039d8() != 0) {
            return;
        }
        func_020fcfa4();
        return;
    }
    func_020fcfa4();
}
