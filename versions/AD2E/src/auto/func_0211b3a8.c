/* compiler: 1.2/sp2p3 */
/* func_0211b3a8 from projets/nintendogs-dachshund/src/auto/func_0211b3a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02114124();
extern M2C_UNK func_0211b418(s32, M2C_UNK);
extern M2C_UNK func_0211b824;
extern M2C_UNK func_0211bd48;
void *func_0211b3a8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x20);
    func_02114124();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 5;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_0211b824;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_0211bd48;
    (*(s16 *) ((s8 *) (temp_r4) + (2)))         = 0;
    (*(s16 *) ((s8 *) (temp_r4) + (8)))         = 0xB4;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C)))      = arg2;
    temp_r0                                     = (*(s32 *) ((s8 *) (temp_r4) + (0x1C)));
    if (temp_r0 != 0) {
        func_0211b418(temp_r0, arg1);
    }
    return temp_r4;
}
