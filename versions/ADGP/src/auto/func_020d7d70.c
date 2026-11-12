/* func_020d7d70 from projets/nintendogs-dachshund/src/auto/func_020d7d70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void *data_0215aba0;
s32 func_020d7d70(void) {
    if (data_0215aba0 == ((void *) 0)) {
        return 0;
    }
    if ((s32) (*(s16 *) ((s8 *) (data_0215aba0) + (0x12C))) > 0) {
        return 1;
    }
    return 0;
}
