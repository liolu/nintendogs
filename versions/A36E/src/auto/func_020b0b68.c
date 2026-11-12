/* compiler: 1.2/sp2p3 */
/* func_020b0b68 from projets/nintendogs-dachshund/src/auto/func_020b0b68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020a7d90();
extern M2C_UNK func_020b0bc0;
extern M2C_UNK func_020b0cd0;
void *func_020b0b68(M2C_UNK arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x24);
    func_020a7d90();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 9;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_020b0cd0;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_020b0bc0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C)))      = arg1;
    (*(s32 *) ((s8 *) (temp_r4) + (0x20)))      = -1;
    return temp_r4;
}
