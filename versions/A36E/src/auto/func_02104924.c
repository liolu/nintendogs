/* compiler: 1.2/sp2p3 */
/* func_02104924 from projets/nintendogs-dachshund/src/auto/func_02104924.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02028120();
extern M2C_UNK data_02132ba8;
s32 func_02104924(s32 arg0, void *arg1) {
    if (func_02028120() > (s32) * ((s16 *) ((s8 *) &data_02132ba8 + ((*(s16 *) ((s8 *) (arg1) + (0x94))) * 2)))) {
        return 1;
    }
    return 0;
}
