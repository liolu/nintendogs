/* compiler: 1.2/sp2p3 */
/* func_02097cd8 from projets/nintendogs-dachshund/src/auto/func_02097cd8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0211ebdc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_021534fc;
void func_02097cd8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0                                = func_020038a8(arg0, 0x14);
    (*(s16 *) ((s8 *) (temp_r0) + (0)))    = 0;
    (*(s16 *) ((s8 *) (temp_r0) + (2)))    = 0;
    (*(s16 *) ((s8 *) (temp_r0) + (4)))    = 0;
    (*(s16 *) ((s8 *) (temp_r0) + (6)))    = 0;
    (*(s16 *) ((s8 *) (temp_r0) + (8)))    = 0;
    (*(s32 *) ((s8 *) (temp_r0) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (temp_r0) + (0x10))) = 0;
    func_0211ebdc(arg0, arg1, arg2);
    data_021534fc = temp_r0;
}
