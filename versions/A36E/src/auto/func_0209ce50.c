/* compiler: 1.2/sp2p3 */
/* func_0209ce50 from projets/nintendogs-dachshund/src/auto/func_0209ce50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02070528(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02072724(u8, s32);
extern M2C_UNK func_02072ab0(M2C_UNK *, u8);
extern M2C_UNK func_020981ec(M2C_UNK);
extern M2C_UNK func_020982b8(M2C_UNK);
extern M2C_UNK data_0212c653;
extern M2C_UNK data_02153508;
extern M2C_UNK data_0215362c;
s32 func_0209ce50(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0212c653 + ((*(u16 *) ((s8 *) (&data_02153508) + (0x18))) * 6)));
    func_020981ec(2);
    func_02072724(temp_r4, (*(s32 *) ((s8 *) (&data_02153508) + (0))));
    func_020982b8(3);
    (*(s16 *) ((s8 *) (&data_0215362c) + (0xC))) = 0x5A;
    func_02072ab0(&data_0215362c, temp_r4);
    func_02070528(&data_0215362c, 0x5A, 0);
    return 1;
}
