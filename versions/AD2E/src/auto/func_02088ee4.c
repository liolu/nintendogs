/* compiler: 1.2/sp2p3 */
/* func_02088ee4 from projets/nintendogs-dachshund/src/auto/func_02088ee4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0206cd2c(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02099630(void);
extern s32 data_02154228;
extern M2C_UNK data_0215422c;
void func_02088ee4(void) {
    s32 temp_r4;

    temp_r4 = data_02154228;
    func_0206cd2c(temp_r4, 0, 0x4E30);
    (*(s16 *) ((s8 *) (temp_r4) + (0x4E30)))      = 0;
    (*(s32 *) ((s8 *) (&data_0215422c) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (&data_0215422c) + (0x2C))) = 0;
    (*(s32 *) ((s8 *) (&data_0215422c) + (0x34))) = 1;
    func_02099630();
}
