/* compiler: 1.2/sp2p3 */
/* func_0209aa04 from projets/nintendogs-dachshund/src/auto/func_0209aa04.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0206d114(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020e1d74(void);
extern s32 data_02158ed4;
extern M2C_UNK data_02158ed8;
void func_0209aa04(void) {
    s32 temp_r4;

    temp_r4 = data_02158ed4;
    func_0206d114(temp_r4, 0, 0x4E30);
    (*(s16 *) ((s8 *) (temp_r4) + (0x4E30)))      = 0;
    (*(s32 *) ((s8 *) (&data_02158ed8) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (&data_02158ed8) + (0x2C))) = 0;
    (*(s32 *) ((s8 *) (&data_02158ed8) + (0x34))) = 1;
    func_020e1d74();
}
