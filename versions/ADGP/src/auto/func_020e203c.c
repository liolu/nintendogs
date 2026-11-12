/* compiler: 1.2/sp2p3 */
/* func_020e203c from projets/nintendogs-dachshund/src/auto/func_020e203c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020802ec(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020debe8(void);
extern M2C_UNK data_0215b5a0;
void func_020e203c(void) {
    s32 sp0;

    func_020802ec((s32) &data_0215b5a0, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_020debe8();
}
