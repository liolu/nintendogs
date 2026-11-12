/* func_020e5d84 from projets/nintendogs-dachshund/src/auto/func_020e5d84.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_02154a94;
s32 func_020e5d84(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(s32 *) ((s8 *) (data_02154a94) + (0))) != 0xD) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_02154a94) + (0x58))) != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
