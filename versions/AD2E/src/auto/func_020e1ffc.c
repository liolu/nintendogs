/* compiler: 1.2/sp2p3 */
/* func_020e1ffc from projets/nintendogs-dachshund/src/auto/func_020e1ffc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d7880(M2C_UNK);
extern M2C_UNK func_020e3e2c(M2C_UNK);
extern void *data_02159e70;
void func_020e1ffc(void) {
    if ((*(s32 *) ((s8 *) (data_02159e70) + (0xA8))) != 7) {
        return;
    }
    func_020d7880(0x28);
    func_020e3e2c(1);
}
