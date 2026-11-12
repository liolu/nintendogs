/* compiler: 1.2/sp2p3 */
/* func_0208e00c from projets/nintendogs-dachshund/src/auto/func_0208e00c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02070e7c(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02073034(u8, s32);
extern M2C_UNK func_020733c0(M2C_UNK *, u8);
extern M2C_UNK func_0208927c(M2C_UNK);
extern M2C_UNK func_02089348(M2C_UNK);
extern M2C_UNK data_0212942b;
extern M2C_UNK data_0215422c;
extern M2C_UNK data_02154350;
s32 func_0208e00c(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0212942b + ((*(u16 *) ((s8 *) (&data_0215422c) + (0x18))) * 6)));
    func_0208927c(2);
    func_02073034(temp_r4, (*(s32 *) ((s8 *) (&data_0215422c) + (0))));
    func_02089348(3);
    (*(s16 *) ((s8 *) (&data_02154350) + (0xC))) = 0x5A;
    func_020733c0(&data_02154350, temp_r4);
    func_02070e7c(&data_02154350, 0x5A, 0);
    return 1;
}
