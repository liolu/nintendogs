/* compiler: 1.2/sp2p3 */
/* func_020594f4 from projets/children-of-mana/src/auto/func_020594f4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02068650();
extern M2C_UNK data_02127a00;
extern s32 data_0214d310;
extern s32 data_0214d314;
void func_0206b630(void) {
    s32 temp_r0;

    temp_r0       = func_02068650();
    data_0214d314 = temp_r0;
    data_0214d310 = *((u16 *) ((s8 *) &data_02127a00 + ((temp_r0 >> 4) * 2))) << 0xC;
}
