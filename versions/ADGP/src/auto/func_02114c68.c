/* compiler: 1.2/sp2p3 */
/* func_02114c68 from projets/nintendogs-dachshund/src/auto/func_02114c68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210e9b4(M2C_UNK, M2C_UNK);
extern void func_02112778(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02112848(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02112d44(M2C_UNK, M2C_UNK);
extern void func_02112da0(M2C_UNK, M2C_UNK);
extern void func_02112f60(M2C_UNK, M2C_UNK);
extern void func_02112f94(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021493c8;
extern M2C_UNK data_021493dc;
extern M2C_UNK data_021493f0;
extern M2C_UNK data_02149408;
void func_02114c68(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (4)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x14))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = 0x1000;
    temp_r5                             = func_0210e9b4(0x1A, (s32) &data_021493c8);
    temp_r7                             = func_0210e9b4(0x1A, (s32) &data_021493dc);
    temp_r6                             = func_0210e9b4(0x1A, (s32) &data_021493f0);
    temp_r5_2                           = func_0210e9b4(0x1A, (s32) &data_02149408);
    func_02112f60(0, temp_r5);
    func_02112f94(0, temp_r7);
    func_02112da0(0, temp_r6);
    func_02112d44(0, temp_r5_2);
    func_02112778(0, 1, 1);
    func_02112778(0, 0, 1);
    (*(s32 *) ((s8 *) (arg0) + (4))) = 2;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 2;
    func_02112848(0, 0, 2, 2);
    func_02112778(0, 0, 0);
    (*(s32 *) ((s8 *) (arg0) + (0xC))) = 0xA;
}
