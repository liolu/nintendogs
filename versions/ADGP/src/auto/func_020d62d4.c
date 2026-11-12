/* compiler: 1.2/sp2p3 */
/* func_020d62d4 from projets/nintendogs-dachshund/src/auto/func_020d62d4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02064fb0(M2C_UNK);
extern M2C_UNK func_0208112c(void);
extern void func_02081140(M2C_UNK);
extern M2C_UNK func_020d6acc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_02144858;
extern s16 data_02159338;
extern s16 data_02159344;
s32 func_020d62d4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if (func_020d6acc((s32) &data_02144858, (s32) func_02064fb0, arg0, arg1) != 0) {
        data_02159344 = 0;
        data_02159338 = 0;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
