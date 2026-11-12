/* func_02108c28 from projets/nintendogs-dachshund/src/auto/func_02108c28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_0215bca8;
s32 func_02108c28(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 5) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xB8))) == 2) {
        var_r0 = (*(s32 *) ((s8 *) (data_0215bca8) + (0xE4)));
    }
    return var_r0;
}
