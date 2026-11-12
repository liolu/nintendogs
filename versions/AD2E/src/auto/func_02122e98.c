/* compiler: 1.2/sp2p3 */
/* func_02122e98 from projets/nintendogs-dachshund/src/auto/func_02122e98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02114124();
extern M2C_UNK func_02122ee8;
extern M2C_UNK func_02122f70;
void *func_02122e98(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x24);
    func_02114124();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 0xF;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_02122ee8;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_02122f70;
    (*(s16 *) ((s8 *) (temp_r4) + (2)))         = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C)))      = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x20)))      = 0;
    return temp_r4;
}
