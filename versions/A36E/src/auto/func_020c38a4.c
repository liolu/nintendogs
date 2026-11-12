/* compiler: 1.2/sp2p3 */
/* func_020c38a4 from projets/nintendogs-dachshund/src/auto/func_020c38a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02104f8c(void *, M2C_UNK);
extern M2C_UNK func_020c2804;
extern M2C_UNK func_020c2840;
extern M2C_UNK func_020c3740;
extern M2C_UNK func_020c3830;
void func_020c38a4(void *arg0, M2C_UNK arg1) {
    void *temp_r2;

    func_02104f8c(arg0, 0x45);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020c3740;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020c2840;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020c3830;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x200))) = &func_020c2804;
    (*(void **) ((s8 *) (arg0) + (0x214)))    = func_020038a8(arg1, 0x20);
    (*(s32 *) ((s8 *) (arg0) + (0x24)))       = 0x6000;
    (*(s32 *) ((s8 *) (arg0) + (0x28)))       = 0x6000;
    (*(s32 *) ((s8 *) (arg0) + (0x2C)))       = 0x6000;
    temp_r2                                   = (*(void **) ((s8 *) (arg0) + (0x214)));
    (*(s32 *) ((s8 *) (temp_r2) + (4)))       = 0;
    (*(s32 *) ((s8 *) (temp_r2) + (0x14)))    = 0;
    (*(s32 *) ((s8 *) (temp_r2) + (0x18)))    = 1;
    (*(s32 *) ((s8 *) (temp_r2) + (8)))       = 0;
    (*(s32 *) ((s8 *) (temp_r2) + (0x1C)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0xAC)))       = 0x3E8;
}
