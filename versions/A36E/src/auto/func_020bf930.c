/* compiler: 1.2/sp2p3 */
/* func_020bf930 from projets/nintendogs-dachshund/src/auto/func_020bf930.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207f5d4(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020bc4d4(void);
extern M2C_UNK data_02154238;
void func_020bf930(void) {
    s32 sp0;

    func_0207f5d4((s32) &data_02154238, (s32) &sp0, 0);
    if (sp0 != 0x504C4159) {
        return;
    }
    func_020bc4d4();
}
