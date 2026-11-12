/* compiler: 1.2/sp2p3 */
/* func_02072ccc from projets/nintendogs-dachshund/src/auto/func_02072ccc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02070888(void *);
extern M2C_UNK func_02072c2c(void *);
extern M2C_UNK func_0207f878(M2C_UNK *);
extern M2C_UNK func_0207f8e8(M2C_UNK *);
extern M2C_UNK func_02087760(void *);
extern M2C_UNK data_0214e754;
void func_02072ccc(void *arg0) {
    func_0207f8e8(&data_0214e754);
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1E) >> 0x1F) != 0) {
        func_02070888(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1F) >> 0x1F) != 0) {
        func_02087760(arg0 + 0x5C);
    }
    func_02072c2c(arg0);
    func_0207f878(&data_0214e754);
}
