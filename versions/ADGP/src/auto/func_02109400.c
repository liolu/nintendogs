/* func_02109400 from projets/nintendogs-dachshund/src/auto/func_02109400.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_0215bdfc;
s32 func_02109400(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(s32 *) ((s8 *) (data_0215bdfc) + (0))) != 0xD) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_0215bdfc) + (0x58))) != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
