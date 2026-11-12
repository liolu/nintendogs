/* compiler: 1.2/sp2p3 */
/* func_020c67d0 from projets/nintendogs-dachshund/src/auto/func_020c67d0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02104f8c(void *, M2C_UNK);
extern M2C_UNK func_020ceb3c(M2C_UNK, void *);
extern s32 func_020cebe0(M2C_UNK);
extern M2C_UNK func_020c6370;
extern M2C_UNK func_020c6678;
extern M2C_UNK func_020c67cc;
void func_020c67d0(void *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_02104f8c(arg0, 0x3B);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020c6678;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020c6370;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020c67cc;
    (*(s32 **) ((s8 *) (arg0) + (0x214)))     = func_020038a8(arg1, 4);
    temp_r4                                   = (*(s32 **) ((s8 *) (arg0) + (0x214)));
    *temp_r4                                  = func_020cebe0(0x1A);
    func_020ceb3c(0x1A, arg0);
    (*(s16 *) ((s8 *) (arg0) + (0xA6))) = 2;
}
