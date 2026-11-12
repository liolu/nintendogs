/* compiler: 1.2/sp2p3 */
/* func_020ceddc from projets/nintendogs-dachshund/src/auto/func_020ceddc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 func_020d1100(void *);
s32 func_020ceddc(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x2C))) == 0) {
        return 0;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (0))) != 1) {
        return 0;
    }
    return func_020d1100(arg0 + 0x2C);
}
