/* compiler: 1.2/sp2p3 */
/* func_02120894 from projets/nintendogs-dachshund/src/auto/func_02120894.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020fcfa4(void);
extern void func_02111a0c(void);
extern M2C_UNK func_02111a28(void);
extern void *data_0215bca8;
void func_02120894(void) {
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xBC))) == 0x17) {
        if (func_02111a28() == 0) {
            return;
        }
        func_020fcfa4();
        func_02111a0c();
        return;
    }
    func_020fcfa4();
}
