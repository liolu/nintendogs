/* func_020e5418 from projets/nintendogs-dachshund/src/auto/func_020e5418.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_02154940;
s32 func_020e5418(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) != 7) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xB8))) == 2) {
        var_r0 = (*(s32 *) ((s8 *) (data_02154940) + (0xE0)));
    }
    return var_r0;
}
