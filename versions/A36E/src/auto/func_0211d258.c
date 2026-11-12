/* compiler: 1.2/sp2p3 */
/* func_0211d258 from projets/nintendogs-dachshund/src/auto/func_0211d258.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02064800(M2C_UNK);
extern M2C_UNK func_02080448(void);
extern void func_0208045c(M2C_UNK);
extern M2C_UNK func_0211d624(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_0214a934;
extern s16 data_02154b54;
extern s16 data_02154b60;
s32 func_0211d258(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if (func_0211d624((s32) &data_0214a934, (s32) func_02064800, arg0, arg1) != 0) {
        data_02154b60 = 0;
        data_02154b54 = 0;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
