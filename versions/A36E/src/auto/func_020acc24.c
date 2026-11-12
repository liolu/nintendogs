/* compiler: 1.2/sp2p3 */
/* func_020acc24 from projets/nintendogs-dachshund/src/auto/func_020acc24.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020a7d90();
extern M2C_UNK func_020acc7c;
extern M2C_UNK func_020ad130;
void *func_020acc24(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x28);
    func_020a7d90();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 1;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_020acc7c;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_020ad130;
    (*(s16 *) ((s8 *) (temp_r4) + (0x1C)))      = 0;
    (*(s16 *) ((s8 *) (temp_r4) + (0x1E)))      = 0;
    (*(s16 *) ((s8 *) (temp_r4) + (0x20)))      = 0;
    (*(s16 *) ((s8 *) (temp_r4) + (0x22)))      = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x24)))      = 0;
    return temp_r4;
}
