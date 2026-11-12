/* compiler: 1.2/sp2p3 */
/* func_020da73c from projets/nintendogs-dachshund/src/auto/func_020da73c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 *func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bdd88(void *, M2C_UNK);
extern M2C_UNK func_020f12b8(M2C_UNK, void *);
extern s32 func_020f135c(M2C_UNK);
extern M2C_UNK func_020d9de8;
extern M2C_UNK func_020da420;
extern M2C_UNK func_020da738;
void func_020da73c(void *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_020bdd88(arg0, 0x20);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020da420;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020d9de8;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020da738;
    (*(s32 **) ((s8 *) (arg0) + (0x214)))     = func_020038b8(arg1, 0xC);
    temp_r4                                   = (*(s32 **) ((s8 *) (arg0) + (0x214)));
    *temp_r4                                  = func_020f135c(0x1E);
    func_020f12b8(0x1E, arg0);
}
