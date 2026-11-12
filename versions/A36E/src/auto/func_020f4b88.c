/* compiler: 1.2/sp2p3 */
/* func_020f4b88 from projets/nintendogs-dachshund/src/auto/func_020f4b88.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d9754(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
extern s32 func_020eb1dc(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_020ef4a4(M2C_UNK, s32);
extern M2C_UNK func_020ef4f8(M2C_UNK, s32);
extern M2C_UNK func_020ef69c(M2C_UNK, s32);
extern M2C_UNK func_020ef6c8(M2C_UNK, s32);
extern M2C_UNK func_020f4248(void *);
extern M2C_UNK func_020f446c(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);
extern M2C_UNK data_02144af8;
extern M2C_UNK data_02144b04;
extern M2C_UNK data_02144b10;
extern M2C_UNK data_02144b1c;
extern M2C_UNK data_02144b4c;
extern M2C_UNK data_02144b5c;
extern M2C_UNK data_02144b6c;
extern M2C_UNK data_02144b84;
void func_020f4b88(void *arg0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    void *temp_r4;
    void *var_r4;

    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    temp_r4                          = arg0 + 0x174;
    temp_r6                          = func_020eb1dc(0, &data_02144b4c);
    temp_r8                          = func_020eb1dc(0, &data_02144b5c);
    temp_r7                          = func_020eb1dc(0, &data_02144b6c);
    temp_r6_2                        = func_020eb1dc(0, &data_02144b84);
    func_020ef69c(0, temp_r6);
    func_020ef6c8(0, temp_r8);
    func_020ef4f8(0, temp_r7);
    func_020ef4a4(0, temp_r6_2);
    func_020d9754(arg0 + 8, 0, 0x15, 4, 3, (*(s32 *) ((s8 *) (arg0) + (0x174))), 0, 0);
    func_020d9754(arg0 + 0x30, 0, 0x15, 8, 3, (*(s32 *) ((s8 *) (temp_r4) + (4))), 0, 0);
    func_020d9754(arg0 + 0x58, 0, 0x15, 0xC, 3, (*(s32 *) ((s8 *) (temp_r4) + (8))), 0, 0);
    func_020d9754(arg0 + 0x80, 0, 0x1F, 0x10, 4, (*(s32 *) ((s8 *) (temp_r4) + (0xC))), 0, 0);
    func_020f446c(arg0 + 0xA8, 0, &data_02144b04, 0, 0, -0x40, 8);
    func_020f446c(arg0 + 0xC8, 0, &data_02144b10, 1, 0, -0x40, 8);
    func_020f446c(arg0 + 0xE8, 0, &data_02144af8, 2, 0, -0x40, 8);
    func_020f446c(arg0 + 0x108, 0, &data_02144b1c, 3, 0x80, 0, 8);
    var_r4 = arg0 + 0xA8;
    var_r5 = 0;
    do {
        func_020f4248(var_r4);
        var_r5 += 1;
        var_r4 += 0x20;
    } while (var_r5 < 4);
}
