/* compiler: 1.2/sp2p3 */
/* func_020bf9bc from projets/nintendogs-dachshund/src/auto/func_020bf9bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207f5d4(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_0215424c;
s32 func_020bf9bc(void) {
    s32 sp0;

    func_0207f5d4((s32) &data_0215424c, (s32) &sp0, 0);
    if ((sp0 & ~0xFF000000) == 0x46494E) {
        return sp0 & 0xF0000000;
    }
    return 0;
}
