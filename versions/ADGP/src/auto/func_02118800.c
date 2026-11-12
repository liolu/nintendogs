/* compiler: 1.2/sp2p3 */
/* func_02118800 from projets/nintendogs-dachshund/src/auto/func_02118800.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210e9b4(M2C_UNK, M2C_UNK);
extern void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02112d44(M2C_UNK, M2C_UNK);
extern void func_02112da0(M2C_UNK, M2C_UNK);
extern void func_02112f60(M2C_UNK, M2C_UNK);
extern void func_02112f94(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0214a338;
extern M2C_UNK data_0214a348;
extern M2C_UNK data_0214a358;
extern M2C_UNK data_0214a370;
void func_02118800(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r4                          = func_0210e9b4(0, (s32) &data_0214a338);
    temp_r6                          = func_0210e9b4(0, (s32) &data_0214a348);
    temp_r5                          = func_0210e9b4(0, (s32) &data_0214a358);
    temp_r4_2                        = func_0210e9b4(0, (s32) &data_0214a370);
    func_02112f60(0, temp_r4);
    func_02112f94(0, temp_r6);
    func_02112da0(0, temp_r5);
    func_02112d44(0, temp_r4_2);
    func_02112668(0, 0, 0);
    func_02112668(0, 1, 0);
    func_02112668(0, 2, 0);
    func_02112668(0, 4, 0);
    func_02112668(0, 5, 0);
    func_02112668(0, 3, 1);
}
