/* compiler: 1.2/sp2p3 */
/* func_020e4e78 from projets/nintendogs-dachshund/src/auto/func_020e4e78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bdd88(void *, M2C_UNK);
extern s32 *data_0215bc94;
extern M2C_UNK func_020e3a30;
extern M2C_UNK func_020e3a7c;
extern M2C_UNK func_020e4c90;
extern M2C_UNK func_020e4e6c;
void func_020e4e78(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    void *temp_r1;

    func_020bdd88(arg0, 0x31);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020e4c90;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020e3a7c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020e4e6c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x200))) = &func_020e3a30;
    (*(void **) ((s8 *) (arg0) + (0x214)))    = func_020038b8(arg1, 0x1C);
    temp_r1                                   = (*(void **) ((s8 *) (arg0) + (0x214)));
    if (temp_r1 == ((void *) 0)) {
        return;
    }
    if (data_0215bc94 != ((void *) 0)) {
        var_r0 = *data_0215bc94;
    } else {
        var_r0 = 0;
    }
    (*(s32 *) ((s8 *) (temp_r1) + (0x18))) = var_r0;
    (*(s16 *) ((s8 *) (temp_r1) + (0x10))) = 0;
}
