/* compiler: 1.2/sp2p3 */
/* func_021158b0 from projets/nintendogs-dachshund/src/auto/func_021158b0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_021173d0(M2C_UNK, M2C_UNK);
extern void func_02117404(M2C_UNK);
extern void func_02117dc0(M2C_UNK);
extern void func_02117dd0(M2C_UNK, M2C_UNK);
extern void func_02117dd8(M2C_UNK);
extern M2C_UNK func_02089fd8(M2C_UNK);
extern M2C_UNK data_02149510;
extern M2C_UNK data_0214951c;
void func_021158b0(s32 arg0, s32 arg1) {
    (*(s16 *) ((s8 *) (arg1) + (0x24))) = 1;
    (*(s16 *) ((s8 *) (arg0) + (0)))    = 0;
    func_02117dd8(arg0 + 0x2C);
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = func_02089fd8((s32) &data_02149510);
    (*(s32 *) ((s8 *) (arg0) + (0x68))) = func_02089fd8((s32) &data_0214951c);
    func_02117dd0(arg0 + 0x2C, (*(s32 *) ((s8 *) (arg0) + (0x64))));
    func_02117dc0(arg0 + 0x2C);
    func_02117404(arg0 + 0x2C);
    func_021173d0(arg0 + 0x2C, arg0 + 4);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 0;
}
