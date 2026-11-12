/* compiler: 1.2/sp2p3 */
/* func_020e5fb4 from projets/nintendogs-dachshund/src/auto/func_020e5fb4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bdd88(void *, M2C_UNK);
extern M2C_UNK func_020e4f14;
extern M2C_UNK func_020e4f50;
extern M2C_UNK func_020e5e50;
extern M2C_UNK func_020e5f40;
void func_020e5fb4(void *arg0, M2C_UNK arg1) {
    void *temp_r2;

    func_020bdd88(arg0, 0x45);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020e5e50;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020e4f50;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020e5f40;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x200))) = &func_020e4f14;
    (*(void **) ((s8 *) (arg0) + (0x214)))    = func_020038b8(arg1, 0x20);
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
