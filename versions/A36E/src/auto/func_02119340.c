/* compiler: 1.2/sp2p3 */
/* func_02119340 from projets/nintendogs-dachshund/src/auto/func_02119340.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02103434(void);
extern void func_02117dc0(M2C_UNK);
extern void func_02117dd0(M2C_UNK, M2C_UNK);
extern void func_02117dd8(M2C_UNK);
extern M2C_UNK func_02089fd8(M2C_UNK);
extern M2C_UNK data_0214956c;
extern M2C_UNK data_02149584;
extern M2C_UNK data_0214959c;
extern M2C_UNK data_021495b4;
void func_02119340(s32 arg0) {
    func_02117dd8(arg0);
    if (func_02103434() == 6) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_02089fd8((s32) &data_0214956c);
    } else if (func_02103434() == 9) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_02089fd8((s32) &data_02149584);
    } else if (func_02103434() == 0xC) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_02089fd8((s32) &data_0214959c);
    } else if (func_02103434() == 0xD) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_02089fd8((s32) &data_021495b4);
    }
    func_02117dd0(arg0, (*(s32 *) ((s8 *) (arg0) + (0x38))));
    func_02117dc0(arg0);
}
