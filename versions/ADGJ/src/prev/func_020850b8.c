/* compiler: 2.0/sp1p5  */
/* func_0211f60c from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0211f60c.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 data_0214b710;
extern s32 data_0214b714;
s32 func_020850b8(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) == 0) {
        if ((*(u16 *) ((s8 *) (arg0) + (4))) == 0xA) {
            data_0214b714 = 0;
            if (data_0214b710 == 8) {
                data_0214b710 = 9;
            } else if (data_0214b710 == 4) {
                data_0214b710 = 5;
            }
        }
        return 1;
    }
    return 0;
}
