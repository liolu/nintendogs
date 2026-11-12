/* func_02095f88 from projets/nintendogs-dachshund/src/auto/func_02095f88.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_02158e98;
s32 func_02095f88(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_02158e98) + (0x141C)))) + (0x6A8))) == 0x444F473F) {
        var_r0 = 1;
    }
    return var_r0;
}
