/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003260 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02003260.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u16 data_021236ac[];
extern u8 data_0214b47c[];
extern u8 data_0213354c[];
extern u8 data_02133558[];
extern u8 data_02133564[];
extern u8 data_02133570[];
extern void func_02006350(void);
extern void func_0207e31c(s32 a, s32 b);
extern s16 func_02068384(void);
extern void func_02069180(s32 a);
extern void func_02067e54(void);
extern void func_02067d98(u32 a, s32 b);
extern void func_02067de0(s32 a, s32 b, s32 c);
extern void func_02006018(void);
extern void func_02005f74(void);
extern void func_02005e68();
extern void func_0207f994(void);
extern void func_02005fd4(void);
void func_02003250(u8 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    u32 r9 = 0;
    s32 r8 = 0;
    u16 uVar1;
    u16 w;
    s16 sVar6;
    u32 r7;
    u32 r6;

    do {
        func_02006350();
        w = *(u16 *) data_0214b47c;
        if ((u16) (w & 0xff3) != 0) {
            uVar1 = data_021236ac[r8];
            if (uVar1 == (u16) (w & uVar1)) {
                r8 = (s16) (r8 + 1);
                if (r8 >= 10) {
                    r9 = 1;
                }
            } else {
                r8 = 0;
            }
        }
        func_0207e31c(1, 1);
    } while (r9 == 0);
    sVar6 = func_02068384();
    if (sVar6 == 0) {
        func_02069180(4);
    }
    func_02067e54();
    func_02067d98(0x0400006c, 0);
    func_02067de0(1, 0, 1);
    *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & 0xffffe0ff) | 0x300;
    *(u16 *) 0x0400000a = (u16) ((*(u16 *) 0x0400000a & 0x43) | 0x400);
    *(u16 *) 0x0400000a = (u16) (*(u16 *) 0x0400000a & ~3);
    *(u16 *) 0x0400000a = (u16) (*(u16 *) 0x0400000a & ~64);
    func_02006018();
    func_02005f74();
    r7 = 0;
    do {
        r6 = ((u32 *) param_1 + r7)[1];
        func_02005e68(0, r7 & 0xff, data_0213354c, r7, r6);
        r7 = r7 + 1;
    } while ((s32) r7 < 13);
    func_02005e68(0, 0x12, data_02133558, *(u32 *) (param_1 + 0x38));
    func_02005e68(0, 0x13, data_02133564, *(u32 *) (param_1 + 0x3c));
    func_02005e68(0, 0x14, data_02133570, *(u32 *) (param_1 + 0x40));
    func_0207f994();
    do {
        func_02005fd4();
    } while (1);
}
