/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210625c from projets/nintendogs-shiba-friends/src/donor/func_0210625c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021555f4;
extern u8 data_02124f68[];
extern u8 data_0213e718[];
extern u8 func_020a561c[];
extern u8 func_020a54c0[];
extern u8 *func_020038a8(s32 *p, s32 n);
extern void func_020a7e78(s32 *p);
extern void func_020c9e1c(u8 *p);
extern void func_020ca4b0(u8 *p, s32 v);
extern void func_020066f0(u32 a, s32 b);
s32 func_020a5ee4(s32 *param_1) {
    u8 *g;

    data_021555f4 = func_020038a8(param_1, 0x340);
    func_020a7e78(param_1);
    func_020c9e1c(data_021555f4);
    func_020ca4b0(data_021555f4, (s32) func_020a561c);
    g                               = data_021555f4;
    *(u16 *) (g + 0x6c)             = *(s16 *) (data_02124f68 + 0xc4);
    *(u16 *) (g + 0x6e)             = *(s16 *) (data_02124f68 + 0xc6);
    *(u32 *) (data_021555f4 + 0x74) = 0x1000;
    *(u32 *) (data_021555f4 + 0x78) = 0x2bc000;
    *(u32 *) (data_021555f4 + 0x34) = 0x8000;
    *(u32 *) (data_021555f4 + 0x7c) = 0;
    *(u16 *) (data_021555f4 + 0x82) = 1;
    *(u16 *) (data_021555f4 + 0x84) = 0;
    *(u16 *) (data_021555f4 + 0x86) = 0;
    *(u16 *) (data_021555f4 + 0x80) = 0;
    func_020a7e78(param_1);
    func_020066f0(*(u16 *) data_0213e718, (s32) func_020a54c0);
    return (s32) data_021555f4;
}
