/* func_020db26c from projets/nintendogs-dachshund/src/auto/func_020db26c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_02154940;
void func_020db26c(s32 arg0) {
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xB0))) != 0) {
        return;
    }
    if (arg0 < 0) {
        return;
    }
    if (arg0 < 0x2B) {
        (*(s32 *) ((s8 *) (data_02154940) + (0xB4))) = arg0;
    }
}
