/* compiler: 1.2/sp2p3 */
/* func_020931f8 from projets/nintendogs-dachshund/src/auto/func_020931f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02093d94(void *, M2C_UNK, M2C_UNK);
extern void *func_02094d28();
extern s32 data_021534cc;
s32 func_020931f8(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_02094d28();
    if (((*(s32 *) ((s8 *) (temp_r0) + (0x10))) != 0) &&
        ((arg3 != 0) || ((*(s32 *) ((s8 *) (temp_r0) + (0xC))) != data_021534cc))) {
        var_r4 = func_02093d94(temp_r0, arg2, 0);
    }
    return var_r4;
}
