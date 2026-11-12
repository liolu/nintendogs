/* compiler: 1.2/sp2p3 */
/* func_0209d4bc from projets/nintendogs-dachshund/src/auto/func_0209d4bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020a1828(s16, M2C_UNK, M2C_UNK);
extern s32 func_020df130();
s32 func_0209d4bc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020df130() == -0xB) {
        return -1;
    }
    return func_020a1828((*(s16 *) ((s8 *) (arg0) + (0xC))), arg1, arg2);
}
