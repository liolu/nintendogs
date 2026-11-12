/* compiler: 1.2/sp2p3 */
/* func_0209f6b4 from projets/nintendogs-dachshund/src/auto/func_0209f6b4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020d6a1c(void);
extern void func_020eadc0(void);
extern M2C_UNK func_020eaddc(void);
extern void *data_02159e70;
void func_0209f6b4(void) {
    if ((*(s32 *) ((s8 *) (data_02159e70) + (0xBC))) == 0x17) {
        if (func_020eaddc() == 0) {
            return;
        }
        func_020d6a1c();
        func_020eadc0();
        return;
    }
    func_020d6a1c();
}
