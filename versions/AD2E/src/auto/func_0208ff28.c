/* compiler: 1.2/sp2p3 */
/* func_0208ff28 from projets/nintendogs-dachshund/src/auto/func_0208ff28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02070f18(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0208dd94(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0215422c;
extern M2C_UNK data_02154350;
void func_0208ff28(s32 arg0, s32 arg1) {
    if ((arg0 == 0x43) && ((*(u16 *) ((s8 *) (&data_0215422c) + (0x18))) == 0x1E)) {
        func_0208dd94(0x64, 0x3C);
        (*(s16 *) ((s8 *) (&data_02154350) + (0x10))) = 0x64;
    }
    func_02070f18(0x13, arg0, arg1);
}
