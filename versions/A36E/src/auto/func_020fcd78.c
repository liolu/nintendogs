/* compiler: 1.2/sp2p3 */
/* func_020fcd78 from projets/nintendogs-dachshund/src/auto/func_020fcd78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020da444(void);
extern void func_020ee214(void);
extern M2C_UNK func_020ee230(void);
extern void *data_02154940;
void func_020fcd78(void) {
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xBC))) == 0x17) {
        if (func_020ee230() == 0) {
            return;
        }
        func_020da444();
        func_020ee214();
        return;
    }
    func_020da444();
}
