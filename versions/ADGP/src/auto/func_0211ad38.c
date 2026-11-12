/* compiler: 1.2/sp2p3 */
/* func_0211ad38 from projets/nintendogs-dachshund/src/auto/func_0211ad38.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210e9b4(M2C_UNK, M2C_UNK);
extern void func_02112074(void);
extern void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02112848(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02112d44(M2C_UNK, M2C_UNK);
extern void func_02112da0(M2C_UNK, M2C_UNK);
extern void func_02112f60(M2C_UNK, M2C_UNK);
extern void func_02112f94(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0214a9d0;
extern M2C_UNK data_0214a9e0;
extern M2C_UNK data_0214a9f4;
void func_0211ad38(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r6                          = func_0210e9b4(0, (s32) &data_0214a9d0);
    temp_r5                          = func_0210e9b4(0, (s32) &data_0214a9e0);
    temp_r4                          = func_0210e9b4(0, (s32) &data_0214a9f4);
    func_02112f60(0, 0);
    func_02112f94(0, temp_r6);
    func_02112da0(0, temp_r5);
    func_02112d44(0, temp_r4);
    func_02112668(0, 1, 1);
    func_02112668(0, 0, 0);
    func_02112074();
    func_02112848(0, 1, -0x100, 0);
}
