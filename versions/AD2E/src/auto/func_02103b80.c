/* compiler: 1.2/sp2p3 */
/* func_02103b80 from projets/nintendogs-dachshund/src/auto/func_02103b80.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020039c8(void);
extern void func_020d6a1c(void);
extern void *data_02159e70;
void func_02103b80(void) {
    if ((*(s32 *) ((s8 *) (data_02159e70) + (0xBC))) == 5) {
        if (func_020039c8() != 0) {
            return;
        }
        func_020d6a1c();
        return;
    }
    func_020d6a1c();
}
