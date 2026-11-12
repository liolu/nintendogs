/* compiler: 1.2/sp2p3 */
/* func_020f4e3c from projets/nintendogs-dachshund/src/auto/func_020f4e3c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eb1dc(M2C_UNK, M2C_UNK);
extern void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020ef4a4(M2C_UNK, M2C_UNK);
extern void func_020ef4f8(M2C_UNK, M2C_UNK);
extern void func_020ef69c(M2C_UNK, M2C_UNK);
extern void func_020ef6c8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02144bb8;
extern M2C_UNK data_02144bc8;
extern M2C_UNK data_02144bd8;
extern M2C_UNK data_02144bf0;
void func_020f4e3c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r4                          = func_020eb1dc(0, (s32) &data_02144bb8);
    temp_r6                          = func_020eb1dc(0, (s32) &data_02144bc8);
    temp_r5                          = func_020eb1dc(0, (s32) &data_02144bd8);
    temp_r4_2                        = func_020eb1dc(0, (s32) &data_02144bf0);
    func_020ef69c(0, temp_r4);
    func_020ef6c8(0, temp_r6);
    func_020ef4f8(0, temp_r5);
    func_020ef4a4(0, temp_r4_2);
    func_020eee24(0, 0, 0);
    func_020eee24(0, 1, 0);
    func_020eee24(0, 2, 0);
    func_020eee24(0, 4, 0);
    func_020eee24(0, 5, 0);
    func_020eee24(0, 3, 1);
}
