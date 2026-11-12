/* compiler: 1.2/sp2p3 */
/* func_020fab98 from projets/nintendogs-dachshund/src/auto/func_020fab98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020a7924(void *, M2C_UNK);
extern M2C_UNK func_02102f2c(M2C_UNK, void *);
extern s32 func_02102fd0(M2C_UNK);
extern M2C_UNK func_020fa738;
extern M2C_UNK func_020faa40;
extern M2C_UNK func_020fab94;
void func_020fab98(void *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_020a7924(arg0, 0x3B);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020faa40;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020fa738;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020fab94;
    (*(s32 **) ((s8 *) (arg0) + (0x214)))     = func_020038a8(arg1, 4);
    temp_r4                                   = (*(s32 **) ((s8 *) (arg0) + (0x214)));
    *temp_r4                                  = func_02102fd0(0x1A);
    func_02102f2c(0x1A, arg0);
    (*(s16 *) ((s8 *) (arg0) + (0xA6))) = 2;
}
