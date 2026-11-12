/* compiler: 1.2/sp2p3 */
/* func_020a6380 from projets/nintendogs-dachshund/src/auto/func_020a6380.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003aa0(M2C_UNK (*)(), M2C_UNK *);
extern M2C_UNK func_02003c90(M2C_UNK);
extern M2C_UNK func_02003de8(M2C_UNK);
extern M2C_UNK func_02003eec();
extern M2C_UNK func_02003fa4();
extern M2C_UNK func_0200412c();
extern M2C_UNK func_02004270();
extern M2C_UNK func_02006894();
extern M2C_UNK func_020075a4();
extern M2C_UNK func_0207c2b4();
extern M2C_UNK func_02089f88();
extern M2C_UNK func_0208e45c();
extern M2C_UNK func_02093254();
extern M2C_UNK func_02094f8c();
extern M2C_UNK func_020a6438();
extern M2C_UNK func_020a6b18();
extern void *data_021538c8;
extern M2C_UNK func_020a642c;
s32 func_020a6380(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020a6b18();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_020a6438();
        func_02003fa4();
        func_0207c2b4();
        func_02003eec();
    } while ((*(s32 *) ((s8 *) (data_021538c8) + (8))) == 0);
    func_02003c90(0x3C);
    func_02003aa0(func_020a6438, &func_020a642c);
    var_r4 = 0;
    if ((*(s32 *) ((s8 *) (data_021538c8) + (0x28))) == 0) {
        var_r4 = 1;
    }
    func_02093254();
    func_02094f8c();
    func_020075a4();
    func_0208e45c();
    func_02089f88();
    func_02004270();
    func_02006894();
    data_021538c8 = ((void *) 0);
    return var_r4;
}
