/* compiler: 1.2/sp2p3 */
/* func_020ba7fc from projets/nintendogs-dachshund/src/auto/func_020ba7fc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b973c(void *, M2C_UNK, s32, s16);
extern s32 func_020b9bac(void *, M2C_UNK, s32);
extern s32 func_020ba088(M2C_UNK, s32 *, M2C_UNK, s16);
s32 func_020ba7fc(void *arg0, M2C_UNK arg1, s32 *arg2, M2C_UNK arg3, s16 arg4) {
    s32 var_r4;

    var_r4 = func_020ba088(arg1, arg2, arg3, arg4);
    if (var_r4 >= 0) {
        if (func_020b9bac((*(void **) ((s8 *) (arg0) + (0x14))), arg1, *arg2) != 1) {
            var_r4 = -4;
        } else {
            func_020b973c((*(void **) ((s8 *) (arg0) + (0x14))), arg1, *arg2, arg4);
            (*(s16 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0x14)))) + (2))) = 0x100;
        }
    }
    return var_r4;
}
