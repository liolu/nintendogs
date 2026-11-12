/* compiler: 1.2/sp2p3 */
/* func_0209ab70 from projets/nintendogs-dachshund/src/auto/func_0209ab70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a1a1c(void);
extern M2C_UNK data_02158ed8;
s32 func_0209ab70(void) {
    if ((func_020a1a1c() != 0) || ((*(s32 *) ((s8 *) (&data_02158ed8) + (0x20))) != 0)) {
        return 1;
    }
    return 0;
}
