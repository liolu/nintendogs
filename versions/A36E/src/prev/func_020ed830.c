/* compiler: 1.2/sp2p3 */
/* func_020ed830 from projets/nintendogs-shiba-friends/src/auto/func_020ed830.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e1188(void);
extern M2C_UNK func_020ed7bc(M2C_UNK);
extern void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020f43a4(M2C_UNK);
void func_020ed830(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_020ed7bc(arg0 + 0xAA8) != 0) {
        func_020eee24(2, 6, 0);
        return;
    }
    func_020e1188();
    func_020f43a4(arg0 + 0xB8);
    func_020f43a4(arg0 + 0xD8);
    func_020f43a4(arg0 + 0xF8);
}
