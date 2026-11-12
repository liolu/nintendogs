/* compiler: 1.2/sp2p3 */
/* func_020ae5a8 from projets/nintendogs-dachshund/src/auto/func_020ae5a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08();
extern s32 func_0202816c();
extern M2C_UNK func_020e49dc();
s32 func_020ae5a8(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (arg0 == 0x30002) {
        func_020e49dc();
        func_01ffdb08();
        var_r2 = func_0202816c() + 0x78;
    }
    return var_r2;
}
