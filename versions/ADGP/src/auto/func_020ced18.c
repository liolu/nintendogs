/* compiler: 1.2/sp2p3 */
/* func_020ced18 from projets/nintendogs-dachshund/src/auto/func_020ced18.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020d0890(M2C_UNK, M2C_UNK);
extern void func_020d08c4(M2C_UNK);
extern void func_020d1280(M2C_UNK);
extern void func_020d1290(M2C_UNK, M2C_UNK);
extern void func_020d1298(M2C_UNK);
extern M2C_UNK func_0208c36c(M2C_UNK);
extern M2C_UNK data_02142d7c;
extern M2C_UNK data_02142d88;
void func_020ced18(s32 arg0, s32 arg1) {
    (*(s16 *) ((s8 *) (arg1) + (0x24))) = 1;
    (*(s16 *) ((s8 *) (arg0) + (0)))    = 0;
    func_020d1298(arg0 + 0x2C);
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = func_0208c36c((s32) &data_02142d7c);
    (*(s32 *) ((s8 *) (arg0) + (0x68))) = func_0208c36c((s32) &data_02142d88);
    func_020d1290(arg0 + 0x2C, (*(s32 *) ((s8 *) (arg0) + (0x64))));
    func_020d1280(arg0 + 0x2C);
    func_020d08c4(arg0 + 0x2C);
    func_020d0890(arg0 + 0x2C, arg0 + 4);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 0;
}
