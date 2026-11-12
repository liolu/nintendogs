/* compiler: 1.2/sp2p3 */
/* func_020df07c from projets/nintendogs-dachshund/src/auto/func_020df07c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
extern s32 data_02144978;
extern s8 data_0215ac6c;
extern u8 data_0215ac70;
extern s8 data_0215ac74;
extern s32 data_0215ac94;
extern s32 data_0215acc0;
s32 func_020df07c(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_0215ac70 == 5) || (data_0215ac70 == 6) || (data_0215ac94 != 0)) {
        if ((data_0215acc0 != 0) || (data_0215ac94 != 0)) {
            return -0xA;
        }
        if ((data_0215ac70 == 6) && ((s32) data_0215ac6c >= 3) && (data_0215ac74 == 0)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 0) {
            var_r0 = -8;
        } else {
            var_r0 = -9;
        }
        return var_r0;
    }
    return data_02144978;
}
