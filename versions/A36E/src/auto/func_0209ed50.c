/* compiler: 1.2/sp2p3 */
/* func_0209ed50 from projets/nintendogs-dachshund/src/auto/func_0209ed50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02070608(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0209cbd8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02153508;
extern M2C_UNK data_0215362c;
void func_0209ed50(s32 arg0, s32 arg1) {
    if ((arg0 == 0x43) && ((*(u16 *) ((s8 *) (&data_02153508) + (0x18))) == 0x1E)) {
        func_0209cbd8(0x64, 0x3C);
        (*(s16 *) ((s8 *) (&data_0215362c) + (0x10))) = 0x64;
    }
    func_02070608(0x13, arg0, arg1);
}
