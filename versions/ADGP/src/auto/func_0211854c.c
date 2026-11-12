/* compiler: 1.2/sp2p3 */
/* func_0211854c from projets/nintendogs-dachshund/src/auto/func_0211854c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020fc0e0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
extern s32 func_0210e9b4(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_02112d44(M2C_UNK, s32);
extern M2C_UNK func_02112da0(M2C_UNK, s32);
extern M2C_UNK func_02112f60(M2C_UNK, s32);
extern M2C_UNK func_02112f94(M2C_UNK, s32);
extern M2C_UNK func_02117c08(void *);
extern M2C_UNK func_02117e2c(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);
extern M2C_UNK data_0214a278;
extern M2C_UNK data_0214a284;
extern M2C_UNK data_0214a290;
extern M2C_UNK data_0214a29c;
extern M2C_UNK data_0214a2cc;
extern M2C_UNK data_0214a2dc;
extern M2C_UNK data_0214a2ec;
extern M2C_UNK data_0214a304;
void func_0211854c(void *arg0) {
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
    temp_r6                          = func_0210e9b4(0, &data_0214a2cc);
    temp_r8                          = func_0210e9b4(0, &data_0214a2dc);
    temp_r7                          = func_0210e9b4(0, &data_0214a2ec);
    temp_r6_2                        = func_0210e9b4(0, &data_0214a304);
    func_02112f60(0, temp_r6);
    func_02112f94(0, temp_r8);
    func_02112da0(0, temp_r7);
    func_02112d44(0, temp_r6_2);
    func_020fc0e0(arg0 + 8, 0, 0x15, 4, 3, (*(s32 *) ((s8 *) (arg0) + (0x174))), 0, 0);
    func_020fc0e0(arg0 + 0x30, 0, 0x15, 8, 3, (*(s32 *) ((s8 *) (temp_r4) + (4))), 0, 0);
    func_020fc0e0(arg0 + 0x58, 0, 0x15, 0xC, 3, (*(s32 *) ((s8 *) (temp_r4) + (8))), 0, 0);
    func_020fc0e0(arg0 + 0x80, 0, 0x1F, 0x10, 4, (*(s32 *) ((s8 *) (temp_r4) + (0xC))), 0, 0);
    func_02117e2c(arg0 + 0xA8, 0, &data_0214a284, 0, 0, -0x40, 8);
    func_02117e2c(arg0 + 0xC8, 0, &data_0214a290, 1, 0, -0x40, 8);
    func_02117e2c(arg0 + 0xE8, 0, &data_0214a278, 2, 0, -0x40, 8);
    func_02117e2c(arg0 + 0x108, 0, &data_0214a29c, 3, 0x80, 0, 8);
    var_r4 = arg0 + 0xA8;
    var_r5 = 0;
    do {
        func_02117c08(var_r4);
        var_r5 += 1;
        var_r4 += 0x20;
    } while (var_r5 < 4);
}
