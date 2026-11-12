/* compiler: 1.2/sp2p3 */
/* func_0209d364 from projets/nintendogs-dachshund/src/auto/func_0209d364.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02070f98(s32, M2C_UNK, M2C_UNK);
extern s32 func_0209cf90(s32, M2C_UNK, M2C_UNK);
extern s32 func_020df130();
s32 func_0209d364(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = -1;
    if (func_020df130() != -0xB) {
        var_r4 = func_0209cf90(arg0, 7, arg2);
        if (var_r4 != -1) {
            func_02070f98(arg0 + 0x18 + (var_r4 * 4), 0, arg1);
        }
    }
    return var_r4;
}
