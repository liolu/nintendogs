/* compiler: 1.2/sp2p3 */
/* func_020d8340 from projets/nintendogs-dachshund/src/auto/func_020d8340.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bc230(void);
extern M2C_UNK func_020c8e20(M2C_UNK);
extern void func_020c930c(M2C_UNK, M2C_UNK);
extern void func_020c9470(M2C_UNK, M2C_UNK);
extern void func_020d07c8(M2C_UNK, M2C_UNK);
void func_020d8340(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020c8e20(-1);
    if (func_020bc230() == 0x11) {
        func_020c9470(arg0, temp_r4);
    } else if (func_020bc230() == 0x12) {
        func_020c930c(arg0, temp_r4);
    }
    func_020d07c8(arg0, arg1);
}
