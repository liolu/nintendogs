/* compiler: 1.2/sp2p3 */
/* func_0211ee98 from projets/nintendogs-dachshund/src/auto/func_0211ee98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02103434(void);
extern M2C_UNK func_02110024(M2C_UNK);
extern void func_02110510(M2C_UNK, M2C_UNK);
extern void func_02110674(M2C_UNK, M2C_UNK);
extern void func_02117308(M2C_UNK, M2C_UNK);
void func_0211ee98(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02110024(-1);
    if (func_02103434() == 0x11) {
        func_02110674(arg0, temp_r4);
    } else if (func_02103434() == 0x12) {
        func_02110510(arg0, temp_r4);
    }
    func_02117308(arg0, arg1);
}
