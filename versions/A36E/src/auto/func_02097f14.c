/* compiler: 1.2/sp2p3 */
/* func_02097f14 from projets/nintendogs-dachshund/src/auto/func_02097f14.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 data_02153504;
extern M2C_UNK data_02153508;
s32 func_02097f14(void) {
    if (((*(s32 *) ((s8 *) (&data_02153508) + (0x28))) != 0) || ((*(s32 *) ((s8 *) (&data_02153508) + (0x34))) != 0)) {
        return data_02153504;
    }
    return 0;
}
