/* compiler: 1.2/sp2p3 */
/* func_02121344 from projets/nintendogs-dachshund/src/auto/func_02121344.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02104f8c(void *, M2C_UNK);
extern M2C_UNK func_020ceb3c(M2C_UNK, void *);
extern s32 func_020cebe0(M2C_UNK);
extern M2C_UNK func_02120928;
extern M2C_UNK func_02120f60;
extern M2C_UNK func_02121258;
void func_02121344(void *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_02104f8c(arg0, 0x1E);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_02120f60;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_02120928;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_02121258;
    (*(s32 **) ((s8 *) (arg0) + (0x214)))     = func_020038a8(arg1, 0xC);
    temp_r4                                   = (*(s32 **) ((s8 *) (arg0) + (0x214)));
    *temp_r4                                  = func_020cebe0(0x1C);
    func_020ceb3c(0x1C, arg0);
}
