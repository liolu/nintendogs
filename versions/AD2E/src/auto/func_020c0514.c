/* func_020c0514 from projets/nintendogs-dachshund/src/auto/func_020c0514.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 data_02155678;
extern s32 data_0215567c;
s32 func_020c0514(s32 arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) != 0) {
        return 0;
    }
    data_0215567c = 0;
    data_02155678 = 1;
    return 1;
}
