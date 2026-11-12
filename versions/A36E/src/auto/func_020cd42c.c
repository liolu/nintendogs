/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020dd7e4 from projets/nintendogs-shiba-friends/src/donor/func_020dd7e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u32 a[6];
} T6;
extern u8 data_0213f750[];
extern void func_020cd5fc(u8 *p);
extern void func_0210fe44(u8 *p);
extern void func_0210fd58(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern s32 func_0210f3d4(u32 a, u32 b);
extern void func_0210d570(u8 *p, u32 a, u8 *b, u8 *c, s32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_0210fa5c(u8 *p, u32 a, u32 *b);
extern void func_0210f9c8(u8 *p, u32 a);
extern void func_0210f8dc(u8 *p);
extern void func_020cd7b4(void);
extern void func_020cd780(void);
extern void func_020cd764(void);
extern void func_020cd758(void);
extern void func_020cd588(void);
void func_020cd42c(u8 *param_1) {
    s32 iVar1;
    u8 *iv;
    u32 loc[6];

    switch (*(s16 *) (param_1 + 0x90)) {
        case 2:
            func_0210fe44(param_1);
            return;
        case 3:
            iv = *(u8 **) (*(u8 **) (param_1 + 0x214));
            func_0210fd58(param_1, *(u32 *) (iv + 0x48), *(u32 *) (iv + 0x4c), *(u32 *) (iv + 0x50), *(u32 *) (iv + 0x54),
                          *(u32 *) (iv + 0x58), 4);
            iVar1 = func_0210f3d4(*(u16 *) (param_1 + 0xa0), *(u32 *) (param_1 + 0xf8));
            func_0210d570(param_1, *(u32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar1, (u32) func_020cd7b4, 0,
                          (u32) func_020cd780, (u32) func_020cd764, (u32) func_020cd758);
            return;
        case 1:
            func_020cd5fc(param_1);
            return;
        case 4:
            *(T6 *) loc = *(T6 *) data_0213f750;
            func_0210fa5c(param_1, (u32) func_020cd588, loc);
            return;
        case 5:
            func_0210f9c8(param_1, 0x1000);
            return;
        case 8:
            func_0210f8dc(param_1);
            break;
    }
}
