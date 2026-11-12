/* compiler: 1.2/sp2p3 */
/* func_020a9100 from projets/nintendogs-dachshund/src/auto/func_020a9100.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003ab0(M2C_UNK (*)(), M2C_UNK *);
extern M2C_UNK func_02003ca0(M2C_UNK);
extern M2C_UNK func_02003df8(M2C_UNK);
extern M2C_UNK func_02003efc();
extern M2C_UNK func_02003fb4();
extern M2C_UNK func_0200413c();
extern M2C_UNK func_02004280();
extern M2C_UNK func_020068a4();
extern M2C_UNK func_020075b4();
extern M2C_UNK func_0207d038();
extern M2C_UNK func_0208c31c();
extern M2C_UNK func_02090be8();
extern M2C_UNK func_02095ba4();
extern M2C_UNK func_02097af8();
extern M2C_UNK func_020a91b8();
extern M2C_UNK func_020a9884();
extern void *data_02159298;
extern M2C_UNK func_020a91ac;
s32 func_020a9100(s32 *arg0) {
    s32 var_r4;

    *arg0 = 0;
    func_020a9884();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_020a91b8();
        func_02003fb4();
        func_0207d038();
        func_02003efc();
    } while ((*(s32 *) ((s8 *) (data_02159298) + (8))) == 0);
    func_02003ca0(0x3C);
    func_02003ab0(func_020a91b8, &func_020a91ac);
    var_r4 = 0;
    if ((*(s32 *) ((s8 *) (data_02159298) + (0x28))) == 0) {
        var_r4 = 1;
    }
    func_02095ba4();
    func_02097af8();
    func_020075b4();
    func_02090be8();
    func_0208c31c();
    func_02004280();
    func_020068a4();
    data_02159298 = ((void *) 0);
    return var_r4;
}
