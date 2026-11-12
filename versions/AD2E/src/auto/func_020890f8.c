/* compiler: 1.2/sp2p3 */
/* func_020890f8 from projets/nintendogs-dachshund/src/auto/func_020890f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0208cf5c(M2C_UNK, M2C_UNK);
extern void func_0208dd94(M2C_UNK, M2C_UNK);
extern void func_0208ed44(M2C_UNK, M2C_UNK);
extern void func_0209026c(M2C_UNK);
extern M2C_UNK data_0215422c;
extern M2C_UNK data_02154350;
void func_020890f8(void) {
    func_0208dd94((s32) (*(u16 *) ((s8 *) (&data_02154350) + (0x10))), 0x3C);
    func_0208cf5c(0x64, 0x3C);
    func_0208ed44(0x7F, 0x3C);
    func_0209026c(0x3C);
    (*(s32 *) ((s8 *) (&data_0215422c) + (0x1C))) = 0;
}
