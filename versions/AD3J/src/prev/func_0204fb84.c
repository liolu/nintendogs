/* compiler: 1.2/sp2p3  */
/* func_0204620c from projets/nintendogs-chihuahua-friends/src/auto/func_0204620c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0203eb18(M2C_UNK);
extern M2C_UNK func_02047c30(M2C_UNK, s32);
extern s32 func_0204fc1c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204fb84(M2C_UNK arg0) {
    if (func_0204fc1c(arg0, 1, 0) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x2E7);
}
