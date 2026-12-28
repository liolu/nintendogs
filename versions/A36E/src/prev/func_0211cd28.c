/* func_0211cd28 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0211cd28.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 data_02154b68;
extern s32 data_02154b6c;
s32 func_0211cd28(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) == 0) {
        if ((*(u16 *) ((s8 *) (arg0) + (4))) == 0xA) {
            data_02154b6c = 0;
            if (data_02154b68 == 8) {
                data_02154b68 = 9;
            } else if (data_02154b68 == 4) {
                data_02154b68 = 5;
            }
        }
        return 1;
    }
    return 0;
}
