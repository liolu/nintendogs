/* compiler: 1.2/sp2p3 */
/* func_02115928 from projets/nintendogs-dachshund/src/auto/func_02115928.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02117dc0(M2C_UNK);
extern void func_02117dd0(M2C_UNK, M2C_UNK);
extern s32 data_0214950c;
void func_02115928(s32 arg0) {
    (*(s16 *) ((s8 *) (arg0) + (0))) = 2;
    func_02117dd0(arg0 + 0x2C, (*(s32 *) ((s8 *) (arg0) + (0x68))));
    func_02117dc0(arg0 + 0x2C);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = (s32) data_0214950c;
}
