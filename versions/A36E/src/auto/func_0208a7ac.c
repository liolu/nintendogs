/* compiler: 1.2/sp2p3 */
/* func_0208a7ac from projets/nintendogs-dachshund/src/auto/func_0208a7ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207e31c(M2C_UNK, M2C_UNK);
extern s32 func_0208a308();
extern M2C_UNK func_0208a3b8(s16 *);
extern M2C_UNK func_0208a450(s16 *);
s32 func_0208a7ac(s16 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = 0;
    if (arg1 != 0xFFFF) {
        var_r5 = func_0208a308(arg0, arg1, arg2);
        do {
            func_0208a450(arg0);
            func_0207e31c(1, 1);
            func_0208a3b8(arg0);
        } while (*arg0 != 4);
    }
    return var_r5;
}
