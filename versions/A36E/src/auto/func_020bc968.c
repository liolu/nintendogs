/* compiler: 1.2/sp2p3 */
/* func_020bc968 from projets/nintendogs-dachshund/src/auto/func_020bc968.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
extern s32 data_0213f2b0;
extern s8 data_02153904;
extern u8 data_02153908;
extern s8 data_0215390c;
extern s32 data_0215392c;
extern s32 data_02153958;
s32 func_020bc968(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_02153908 == 5) || (data_02153908 == 6) || (data_0215392c != 0)) {
        if ((data_02153958 != 0) || (data_0215392c != 0)) {
            return -0xA;
        }
        if ((data_02153908 == 6) && ((s32) data_02153904 >= 3) && (data_0215390c == 0)) {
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
    return data_0213f2b0;
}
