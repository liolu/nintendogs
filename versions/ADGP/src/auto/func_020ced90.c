/* compiler: 1.2/sp2p3 */
/* func_020ced90 from projets/nintendogs-dachshund/src/auto/func_020ced90.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020d1280(M2C_UNK);
extern void func_020d1290(M2C_UNK, M2C_UNK);
extern s32 data_02142d78;
void func_020ced90(s32 arg0) {
    (*(s16 *) ((s8 *) (arg0) + (0))) = 2;
    func_020d1290(arg0 + 0x2C, (*(s32 *) ((s8 *) (arg0) + (0x68))));
    func_020d1280(arg0 + 0x2C);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = (s32) data_02142d78;
}
