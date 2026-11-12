/* compiler: 1.2/sp2p3 */
/* func_0209fbc0 from projets/nintendogs-dachshund/src/auto/func_0209fbc0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02071260(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02073444(u8, s32);
extern M2C_UNK func_020737d0(M2C_UNK *, u8);
extern M2C_UNK func_0209ad9c(M2C_UNK);
extern M2C_UNK func_0209ae68(M2C_UNK);
extern M2C_UNK data_0212fd53;
extern M2C_UNK data_02158ed8;
extern M2C_UNK data_02158ffc;
s32 func_0209fbc0(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0212fd53 + ((*(u16 *) ((s8 *) (&data_02158ed8) + (0x18))) * 6)));
    func_0209ad9c(2);
    func_02073444(temp_r4, (*(s32 *) ((s8 *) (&data_02158ed8) + (0))));
    func_0209ae68(3);
    (*(s16 *) ((s8 *) (&data_02158ffc) + (0xC))) = 0x5A;
    func_020737d0(&data_02158ffc, temp_r4);
    func_02071260(&data_02158ffc, 0x5A, 0);
    return 1;
}
