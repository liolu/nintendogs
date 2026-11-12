/* compiler: 1.2/sp2p3 */
/* func_020bd720 from projets/nintendogs-dachshund/src/auto/func_020bd720.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02028130();
extern M2C_UNK data_021327d0;
s32 func_020bd720(s32 arg0, void *arg1) {
    if (func_02028130() > (s32) * ((s16 *) ((s8 *) &data_021327d0 + ((*(s16 *) ((s8 *) (arg1) + (0x94))) * 2)))) {
        return 1;
    }
    return 0;
}
