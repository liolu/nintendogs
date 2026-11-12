/* compiler: 1.2/sp2p3 */
/* func_020d5e7c from projets/nintendogs-dachshund/src/auto/func_020d5e7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02064668(void);
extern void func_0206cff4(M2C_UNK, M2C_UNK, M2C_UNK);
extern u16 data_02159348;
extern M2C_UNK data_02159380;
void func_020d5e7c(s32 arg0, s32 arg1) {
    func_0206cff4(arg1, (s32) &data_02159380, 0x40);
    (*(s16 *) ((s8 *) (&data_02159380) + (0x18))) = (s16) func_02064668();
    (*(s16 *) ((s8 *) (&data_02159380) + (0x32))) = (s16) arg0;
    data_02159348 += 1;
    (*(u16 *) ((s8 *) (&data_02159380) + (0xC))) = (u16) data_02159348;
}
