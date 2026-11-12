/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210625c from projets/nintendogs-shiba-friends/src/donor/func_0210625c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021592c8;
extern u8 data_021268f4[];
extern u8 data_021425d0[];
extern u8 func_020bba80[];
extern u8 func_020bb924[];
extern u8 *func_020038b8(s32 *p, s32 n);
extern void func_020be2dc(s32 *p);
extern void func_0208ec68(u8 *p);
extern void func_0208f2fc(u8 *p, s32 v);
extern void func_02006700(u32 a, s32 b);
s32 func_020bc348(s32 *param_1) {
    u8 *g;

    data_021592c8 = func_020038b8(param_1, 0x340);
    func_020be2dc(param_1);
    func_0208ec68(data_021592c8);
    func_0208f2fc(data_021592c8, (s32) func_020bba80);
    g                               = data_021592c8;
    *(u16 *) (g + 0x6c)             = *(s16 *) (data_021268f4 + 0xc4);
    *(u16 *) (g + 0x6e)             = *(s16 *) (data_021268f4 + 0xc6);
    *(u32 *) (data_021592c8 + 0x74) = 0x1000;
    *(u32 *) (data_021592c8 + 0x78) = 0x2bc000;
    *(u32 *) (data_021592c8 + 0x34) = 0x8000;
    *(u32 *) (data_021592c8 + 0x7c) = 0;
    *(u16 *) (data_021592c8 + 0x82) = 1;
    *(u16 *) (data_021592c8 + 0x84) = 0;
    *(u16 *) (data_021592c8 + 0x86) = 0;
    *(u16 *) (data_021592c8 + 0x80) = 0;
    func_020be2dc(param_1);
    func_02006700(*(u16 *) data_021425d0, (s32) func_020bb924);
    return (s32) data_021592c8;
}
