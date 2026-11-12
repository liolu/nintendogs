/* compiler: 1.2/sp2p3 */
/* func_0208f250 from projets/nintendogs-dachshund/src/auto/func_0208f250.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02070f18(u8, M2C_UNK, M2C_UNK);
extern M2C_UNK data_02129429;
extern M2C_UNK data_0215422c;
void func_0208f250(M2C_UNK arg0, M2C_UNK arg1) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_02129429 + ((*(u16 *) ((s8 *) (&data_0215422c) + (0x18))) * 6)));
    if (temp_r0 == 0xFF) {
        return;
    }
    func_02070f18(temp_r0, arg0, arg1);
}
