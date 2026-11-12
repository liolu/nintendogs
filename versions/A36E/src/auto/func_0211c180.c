/* compiler: 1.2/sp2p3 */
/* func_0211c180 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0211c180.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0211d54c(M2C_UNK *, M2C_UNK *);
extern void *data_02154b50;
extern M2C_UNK func_0211ba40;
s32 func_0211c180(void) {
    M2C_UNK sp0;

    if ((*(s32 *) ((s8 *) (data_02154b50) + (0x28))) != 1) {
        return 0;
    }
    (*(s32 *) ((s8 *) (data_02154b50) + (0x48))) = 1;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x4C))) = 0;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x50))) = 0;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x56))) = 0;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x54))) = 0;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x4E))) = 0xA;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x52))) = 6;
    (*(s32 *) ((s8 *) (data_02154b50) + (0x2C))) = 3;
    (*(s32 *) ((s8 *) (data_02154b50) + (0x28))) = 4;
    func_0211d54c(&func_0211ba40, &sp0);
    (*(s32 *) ((s8 *) (data_02154b50) + (0x5C))) = 0;
    (*(s16 *) ((s8 *) (data_02154b50) + (0x58))) = 0xB4;
    return 1;
}
