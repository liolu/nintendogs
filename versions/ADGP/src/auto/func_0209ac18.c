/* compiler: 1.2/sp2p3 */
/* func_0209ac18 from projets/nintendogs-dachshund/src/auto/func_0209ac18.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0209eb10(M2C_UNK, M2C_UNK);
extern void func_0209f948(M2C_UNK, M2C_UNK);
extern void func_020a08f8(M2C_UNK, M2C_UNK);
extern void func_020a1e20(M2C_UNK);
extern M2C_UNK data_02158ed8;
extern M2C_UNK data_02158ffc;
void func_0209ac18(void) {
    func_0209f948((s32) (*(u16 *) ((s8 *) (&data_02158ffc) + (0x10))), 0x3C);
    func_0209eb10(0x64, 0x3C);
    func_020a08f8(0x7F, 0x3C);
    func_020a1e20(0x3C);
    (*(s32 *) ((s8 *) (&data_02158ed8) + (0x1C))) = 0;
}
