/* func_02093b8c from projets/nintendogs-dachshund/src/auto/func_02093b8c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
extern void *data_02158e98;
void func_02093b8c(s32 arg0) {
    void *temp_r1;

    temp_r1                                 = (*(void **) ((s8 *) (data_02158e98) + (0x141C)));
    (*(s16 *) ((s8 *) (temp_r1) + (0x7E)))  = (s16) arg0;
    (*(u16 *) ((s8 *) (temp_r1) + (0x6AE))) = (u16) ((*(u16 *) ((s8 *) (temp_r1) + (0x6AE))) | 1);
}
