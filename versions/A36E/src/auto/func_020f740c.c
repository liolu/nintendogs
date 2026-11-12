/* compiler: 1.2/sp2p3 */
/* func_020f740c from projets/nintendogs-dachshund/src/auto/func_020f740c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eb1dc(M2C_UNK, M2C_UNK);
extern void func_020ee868(void);
extern void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020eefe8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020ef4a4(M2C_UNK, M2C_UNK);
extern void func_020ef4f8(M2C_UNK, M2C_UNK);
extern void func_020ef69c(M2C_UNK, M2C_UNK);
extern void func_020ef6c8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021452c0;
extern M2C_UNK data_021452d0;
extern M2C_UNK data_021452e4;
void func_020f740c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r6                          = func_020eb1dc(0, (s32) &data_021452c0);
    temp_r5                          = func_020eb1dc(0, (s32) &data_021452d0);
    temp_r4                          = func_020eb1dc(0, (s32) &data_021452e4);
    func_020ef69c(0, 0);
    func_020ef6c8(0, temp_r6);
    func_020ef4f8(0, temp_r5);
    func_020ef4a4(0, temp_r4);
    func_020eee24(0, 1, 1);
    func_020eee24(0, 0, 0);
    func_020ee868();
    func_020eefe8(0, 1, -0x100, 0);
}
