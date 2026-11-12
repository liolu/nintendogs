/* compiler: 1.2/sp2p3 */
/* func_020594f4 from projets/children-of-mana/src/auto/func_020594f4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020693e4();
extern M2C_UNK data_0212a9f4;
extern s32 data_02150d90;
extern s32 data_02150d94;
void func_0206c3c4(void) {
    s32 temp_r0;

    temp_r0       = func_020693e4();
    data_02150d94 = temp_r0;
    data_02150d90 = *((u16 *) ((s8 *) &data_0212a9f4 + ((temp_r0 >> 4) * 2))) << 0xC;
}
