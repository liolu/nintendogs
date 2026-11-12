/* func_02093be0 from projets/nintendogs-dachshund/src/auto/func_02093be0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern void *data_02158e98;
s32 func_02093be0(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(u16 *) ((s8 *) ((*(void **) ((s8 *) (data_02158e98) + (0x141C)))) + (0x80))) != 0xFFFF) {
        var_r0 = 1;
    }
    return var_r0;
}
