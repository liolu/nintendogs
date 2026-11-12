/* compiler: 1.2/sp2p3 */
/* func_020a1adc from projets/nintendogs-dachshund/src/auto/func_020a1adc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020712fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0209f948(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02158ed8;
extern M2C_UNK data_02158ffc;
void func_020a1adc(s32 arg0, s32 arg1) {
    if ((arg0 == 0x43) && ((*(u16 *) ((s8 *) (&data_02158ed8) + (0x18))) == 0x1E)) {
        func_0209f948(0x64, 0x3C);
        (*(s16 *) ((s8 *) (&data_02158ffc) + (0x10))) = 0x64;
    }
    func_020712fc(0x13, arg0, arg1);
}
