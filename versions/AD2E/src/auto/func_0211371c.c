/* compiler: 1.2/sp2p3 */
/* func_0211371c from projets/nintendogs-dachshund/src/auto/func_0211371c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a5fcc(void);
extern void *data_0215a058;
void func_0211371c(void) {
    void *temp_r0;

    (*(s16 *) ((s8 *) (data_0215a058) + (8))) = -1;
    temp_r0                                   = (void *) func_020a5fcc();
    (*(u16 *) ((s8 *) (temp_r0) + (0x26)))    = (u16) ((*(u16 *) ((s8 *) (temp_r0) + (0x26))) ^ 1);
}
