/* compiler: 1.2/sp2p3 */
/* func_020f1b34 from projets/nintendogs-dachshund/src/auto/func_020f1b34.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020e7ec4(M2C_UNK, M2C_UNK);
extern void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020ec0d8(M2C_UNK, M2C_UNK);
extern void func_020ec134(M2C_UNK, M2C_UNK);
extern void func_020ec2f4(M2C_UNK, M2C_UNK);
extern void func_020ec328(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02146ef4;
extern M2C_UNK data_02146f04;
extern M2C_UNK data_02146f14;
extern M2C_UNK data_02146f2c;
void func_020f1b34(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r4                          = func_020e7ec4(0, (s32) &data_02146ef4);
    temp_r6                          = func_020e7ec4(0, (s32) &data_02146f04);
    temp_r5                          = func_020e7ec4(0, (s32) &data_02146f14);
    temp_r4_2                        = func_020e7ec4(0, (s32) &data_02146f2c);
    func_020ec2f4(0, temp_r4);
    func_020ec328(0, temp_r6);
    func_020ec134(0, temp_r5);
    func_020ec0d8(0, temp_r4_2);
    func_020eb9fc(0, 0, 0);
    func_020eb9fc(0, 1, 0);
    func_020eb9fc(0, 2, 0);
    func_020eb9fc(0, 4, 0);
    func_020eb9fc(0, 5, 0);
    func_020eb9fc(0, 3, 1);
}
