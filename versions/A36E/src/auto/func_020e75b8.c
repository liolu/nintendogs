/* compiler: 1.2/sp2p3 */
/* func_020e75b8 from projets/nintendogs-dachshund/src/auto/func_020e75b8.c (same code in another game of this workspace),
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
extern M2C_UNK data_02142750;
extern M2C_UNK data_02142764;
extern M2C_UNK data_0214277c;
void func_020e75b8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r6                          = func_020eb1dc(0, (s32) &data_02142750);
    temp_r5                          = func_020eb1dc(0, (s32) &data_02142764);
    temp_r4                          = func_020eb1dc(0, (s32) &data_0214277c);
    func_020ef69c(0, 0);
    func_020ef6c8(0, temp_r6);
    func_020ef4f8(0, temp_r5);
    func_020ef4a4(0, temp_r4);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_020eee24(0, 2, var_r2);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 2) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    func_020eee24(0, 1, var_r2_2);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 3) {
        var_r2_3 = 1;
    } else {
        var_r2_3 = 0;
    }
    func_020eee24(0, 0, var_r2_3);
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 4) {
        var_r2_4 = 1;
    } else {
        var_r2_4 = 0;
    }
    func_020eee24(0, 3, var_r2_4);
    func_020eee24(0, 4, 0);
}
