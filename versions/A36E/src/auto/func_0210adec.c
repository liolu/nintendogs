/* compiler: 1.2/sp2p3 */
/* func_0210adec from projets/nintendogs-dachshund/src/auto/func_0210adec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02104f8c(void *, M2C_UNK);
extern M2C_UNK func_0210b900(M2C_UNK, void *);
extern M2C_UNK data_02149234;
extern M2C_UNK func_02109358;
extern M2C_UNK func_02109364;
extern M2C_UNK func_0210ab30;
extern M2C_UNK func_0210ad60;
void func_0210adec(void *arg0, M2C_UNK arg1) {
    void *temp_r3;

    func_02104f8c(arg0, 0x2E);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4)))   = &func_0210ab30;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8)))   = &func_02109364;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0)))   = &func_0210ad60;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x210)))   = &func_02109358;
    (*(void **) ((s8 *) (arg0) + (0x214)))      = func_020038a8(arg1, 0x18);
    temp_r3                                     = (*(void **) ((s8 *) (arg0) + (0x214)));
    (*(s32 *) ((s8 *) (temp_r3) + (0)))         = 0;
    (*(M2C_UNK **) ((s8 *) (temp_r3) + (0x14))) = &data_02149234;
    func_0210b900(0xE, arg0);
}
