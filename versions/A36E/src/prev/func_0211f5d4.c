/* compiler: 1.2/sp2p3 */
/* func_0211f5d4 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0211f5d4.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02110024(M2C_UNK);
extern M2C_UNK func_02116568(M2C_UNK);
extern M2C_UNK func_02116574(M2C_UNK, M2C_UNK, s32, M2C_UNK);
void func_0211f5d4(M2C_UNK arg0, s32 arg1) {
    switch (arg1) {
        case 0:
            func_02116574(arg0, 0x16, -1, 0);
            func_02116568(arg0);
            return;
        case 1:
            func_02116574(arg0, 4, func_02110024(-1), 0);
            func_02116568(arg0);
            return;
        case 2:
            func_02116574(arg0, 0xE, -1, 0);
            func_02116568(arg0);
            return;
    }
}
