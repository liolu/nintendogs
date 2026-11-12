/* compiler: 1.2/sp2p3 */
/* func_0210080c from projets/nintendogs-dachshund/src/auto/func_0210080c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210e9b4(M2C_UNK, M2C_UNK);
extern void func_02112da0(M2C_UNK, M2C_UNK);
extern void func_02112f60(M2C_UNK, M2C_UNK);
extern void func_02112f94(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02147bd0;
extern M2C_UNK data_02147be4;
extern M2C_UNK data_02147bf8;
void func_0210080c(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_0210e9b4(0, (s32) &data_02147bd0);
    temp_r5 = func_0210e9b4(0, (s32) &data_02147be4);
    temp_r4 = func_0210e9b4(0, (s32) &data_02147bf8);
    func_02112f60(2, temp_r6);
    func_02112f94(2, temp_r5);
    func_02112da0(2, temp_r4);
}
