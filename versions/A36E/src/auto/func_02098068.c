/* compiler: 1.2/sp2p3 */
/* func_02098068 from projets/nintendogs-dachshund/src/auto/func_02098068.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0209bda0(M2C_UNK, M2C_UNK);
extern void func_0209cbd8(M2C_UNK, M2C_UNK);
extern void func_0209db88(M2C_UNK, M2C_UNK);
extern void func_0209f094(M2C_UNK);
extern M2C_UNK data_02153508;
extern M2C_UNK data_0215362c;
void func_02098068(void) {
    func_0209cbd8((s32) (*(u16 *) ((s8 *) (&data_0215362c) + (0x10))), 0x3C);
    func_0209bda0(0x64, 0x3C);
    func_0209db88(0x7F, 0x3C);
    func_0209f094(0x3C);
    (*(s32 *) ((s8 *) (&data_02153508) + (0x1C))) = 0;
}
