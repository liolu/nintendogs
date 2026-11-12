/* compiler: 1.2/sp2p3 */
/* func_0210ac84 from projets/nintendogs-dachshund/src/auto/func_0210ac84.c (same code in another game of this workspace),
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
extern M2C_UNK data_02147f44;
extern M2C_UNK data_02147f58;
extern M2C_UNK data_02147f70;
void func_0210ac84(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r6                          = func_0210e9b4(0, (s32) &data_02147f44);
    temp_r5                          = func_0210e9b4(0, (s32) &data_02147f58);
    temp_r4                          = func_0210e9b4(0, (s32) &data_02147f70);
    func_02112f60(0, 0);
    func_02112f94(0, temp_r6);
    func_02112da0(0, temp_r5);
    func_02112d44(0, temp_r4);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02112668(0, 2, var_r2);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 2) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    func_02112668(0, 1, var_r2_2);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 3) {
        var_r2_3 = 1;
    } else {
        var_r2_3 = 0;
    }
    func_02112668(0, 0, var_r2_3);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 4) {
        var_r2_4 = 1;
    } else {
        var_r2_4 = 0;
    }
    func_02112668(0, 3, var_r2_4);
    func_02112668(0, 4, 0);
}
