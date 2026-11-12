/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209ab28 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209ab28.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02153504;
extern u8 *data_021535d8;
extern u8 data_0215362c;
extern u32 data_02153508[];
extern void func_020bf314(u8 *a, u8 *b, s32 c, s32 d);
extern void func_0209b9ec(s32 a);
void func_02097f4c(s32 param_1) {
    u8 *iVar2;

    iVar2                     = data_02153504;
    *(u16 *) (iVar2 + 0x4e30) = 1;
    func_020bf314(data_021535d8, iVar2, param_1, *(s16 *) ((&data_0215362c) + 0x32) + 0x100);
    func_0209b9ec(param_1);
    data_02153508[10] = 1;
    data_02153508[11] = 1;
    data_02153508[12] = 0;
    data_02153508[13] = 0;
}
