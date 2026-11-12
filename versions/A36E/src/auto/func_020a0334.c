/* compiler: 1.2/sp2p3 */
/* func_020a0334 from projets/nintendogs-dachshund/src/auto/func_020a0334.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202706c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020274e8(M2C_UNK, s32);
extern M2C_UNK func_02027530();
extern s16 data_0213ebc8;
extern s16 data_0213ebcc;
void func_020a0334(M2C_UNK arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r5;

    var_r5 = arg1;
    func_02027530();
    if (var_r5 > 0x4A) {
        var_r5 = 0x4A;
    } else if (var_r5 < 0x3D) {
        var_r5 = 0x3D;
    }
    temp_r5 = data_0213ebc8 * (var_r5 - data_0213ebcc);
    func_0202706c(arg0, 0x22);
    func_020274e8(arg0, temp_r5);
}
