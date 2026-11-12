/* compiler: 1.2/sp2p3 */
/* func_021033bc from projets/nintendogs-dachshund/src/auto/func_021033bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02110024(M2C_UNK);
extern void *data_02154ae4;
s32 func_021033bc(void) {
    s16 temp_r0;

    if (data_02154ae4 != ((void *) 0)) {
        temp_r0 = (*(s16 *) ((s8 *) (data_02154ae4) + (0x84)));
        switch (temp_r0) {
            case 1:
                return (s32) (*(s16 *) ((s8 *) (data_02154ae4) + (0xC6)));
            case 8:
                return func_02110024(-1);
            default:
                return -1;
        }
    } else {
        return -1;
    }
}
