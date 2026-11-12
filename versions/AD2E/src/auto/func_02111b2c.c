/* compiler: 1.2/sp2p3 */
/* func_02111b2c from projets/nintendogs-dachshund/src/auto/func_02111b2c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02111b88(M2C_UNK, M2C_UNK);
extern s32 data_0215a04c;
void func_02111b2c(void) {
    s32 temp_r4;

    temp_r4 = data_0215a04c;
    func_02111b88(temp_r4, 0xC000);
    (*(s16 *) ((s8 *) (temp_r4) + (4))) = 9;
}
