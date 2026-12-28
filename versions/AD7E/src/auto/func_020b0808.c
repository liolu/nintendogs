/* compiler: 1.2/sp2p3 */
/* func_020637ec from children-of-mana/src/auto/func_020637ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020813bc(M2C_UNK);
extern s32 func_0206d630(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0206d658(M2C_UNK, M2C_UNK *);
extern s32 func_020b0734();
extern M2C_UNK func_020b0874;
void func_020b0808(void) {
    func_0206d658(7, &func_020b0874);
    if (func_020b0734() == 0) {
        return;
    }
    if (func_0206d630(7, 1) != 0) {
        return;
    }
    do {
        func_020813bc(0x64);
    } while (func_0206d630(7, 1) == 0);
}
