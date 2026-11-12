/* func_02094fb8 from projets/nintendogs-dachshund/src/auto/func_02094fb8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
void func_02094fb8(void *arg0, s32 arg1, s16 arg2) {
    switch (arg1) {
        case 2:
            (*(s16 *) ((s8 *) (arg0) + (0x6C))) = arg2;
            return;
        case 0:
            (*(s16 *) ((s8 *) (arg0) + (0x68))) = arg2;
            return;
        case 1:
            (*(s16 *) ((s8 *) (arg0) + (0x6A))) = arg2;
            return;
    }
}
