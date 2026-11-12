/* compiler: 1.2/sp2p3 */
/* func_020b2190 from projets/nintendogs-dachshund/src/auto/func_020b2190.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209cec8(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020e5380();
extern s32 func_020a2204();
extern M2C_UNK func_020aa974(void *, M2C_UNK);
extern M2C_UNK func_020aaa40(void *, M2C_UNK);
extern void *data_021538d8;
void func_020b2190(void) {
    s32 temp_r0;

    func_020aaa40(data_021538d8, 0x1C);
    func_020aa974(data_021538d8, 0);
    temp_r0 = func_020a2204();
    if (temp_r0 >= 0) {
        func_0209cec8(temp_r0, 0x7F, 0);
    }
    func_020e5380();
    (*(s16 *) ((s8 *) (data_021538d8) + (0x68))) = 0;
}
