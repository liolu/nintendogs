/* compiler: 1.2/sp2p3 */
/* func_020bc1b8 from projets/nintendogs-dachshund/src/auto/func_020bc1b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c8e20(M2C_UNK);
extern void *data_021592c8;
s32 func_020bc1b8(void) {
    s16 temp_r0;

    if (data_021592c8 != ((void *) 0)) {
        temp_r0 = (*(s16 *) ((s8 *) (data_021592c8) + (0x84)));
        switch (temp_r0) {
            case 1:
                return (s32) (*(s16 *) ((s8 *) (data_021592c8) + (0xC6)));
            case 8:
                return func_020c8e20(-1);
            default:
                return -1;
        }
    } else {
        return -1;
    }
}
