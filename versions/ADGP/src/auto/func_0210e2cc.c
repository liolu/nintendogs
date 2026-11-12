/* compiler: 1.2/sp2p3 */
/* func_0210e2cc from projets/nintendogs-dachshund/src/auto/func_0210e2cc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02101370(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0210d0cc(M2C_UNK);
extern s16 data_02148304;
extern void *data_0215bca8;
void func_0210e2cc(void) {
    void *temp_r4;

    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xB8))) != 0x26) {
        return;
    }
    (*(s32 *) ((s8 *) (data_0215bca8) + (0xC4))) = 1;
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xB8))) != 0x26) {
        return;
    }
    temp_r4                                = data_0215bca8 + 0xC4;
    (*(s16 *) ((s8 *) (temp_r4) + (0x30))) = 0;
    data_02148304                          = 0;
    func_02101370(0, (*(s32 *) ((s8 *) (temp_r4) + (0x10))), 0);
    func_0210d0cc((s32) temp_r4);
}
