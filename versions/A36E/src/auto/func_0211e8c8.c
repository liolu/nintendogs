/* func_0211e8c8 from projets/nintendogs-dachshund/src/auto/func_0211e8c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void *data_021563c0;
s32 func_0211e8c8(void) {
    if (data_021563c0 == ((void *) 0)) {
        return 0;
    }
    if ((s32) (*(s16 *) ((s8 *) (data_021563c0) + (0x12C))) > 0) {
        return 1;
    }
    return 0;
}
