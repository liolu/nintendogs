/* compiler: 1.2/sp2p3 */
/* func_0211b5bc from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0211b5bc.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0211cc4c();
extern M2C_UNK func_0211d258(M2C_UNK *, M2C_UNK *);
extern void *data_02154b50;
extern M2C_UNK func_0211b324;
void func_0211b5bc(void) {
    M2C_UNK sp0;

    if (func_0211cc4c() == 0) {
        return;
    }
    (*(s16 *) ((s8 *) (data_02154b50) + (0x78))) = 0x384;
    func_0211d258(&func_0211b324, &sp0);
}
