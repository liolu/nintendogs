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
extern u8 data_02149f74[];
extern void func_021019ec(u8 *p);
extern void func_020b27dc(u8 *p);
extern void func_020b26f0(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern s32 func_020b1d6c(u32 a, u32 b);
extern void func_020aff08(u8 *p, u32 a, u8 *b, u8 *c, s32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_020b23f4(u8 *p, u32 a, u32 *b);
extern void func_020b2360(u8 *p, u32 a);
extern void func_020b2274(u8 *p);
extern void func_02101ba4(void);
extern void func_02101b70(void);
extern void func_02101b54(void);
extern void func_02101b48(void);
extern void func_02101978(void);
void func_0210181c(u8 *param_1) {
    s32 iVar1;
    u8 *iv;
    u32 loc[6];

    switch (*(s16 *) (param_1 + 0x90)) {
        case 2:
            func_020b27dc(param_1);
            return;
        case 3:
            iv = *(u8 **) (*(u8 **) (param_1 + 0x214));
            func_020b26f0(param_1, *(u32 *) (iv + 0x48), *(u32 *) (iv + 0x4c), *(u32 *) (iv + 0x50), *(u32 *) (iv + 0x54),
                          *(u32 *) (iv + 0x58), 4);
            iVar1 = func_020b1d6c(*(u16 *) (param_1 + 0xa0), *(u32 *) (param_1 + 0xf8));
            func_020aff08(param_1, *(u32 *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar1, (u32) func_02101ba4, 0,
                          (u32) func_02101b70, (u32) func_02101b54, (u32) func_02101b48);
            return;
        case 1:
            func_021019ec(param_1);
            return;
        case 4:
            *(T6 *) loc = *(T6 *) data_02149f74;
            func_020b23f4(param_1, (u32) func_02101978, loc);
            return;
        case 5:
            func_020b2360(param_1, 0x1000);
            return;
        case 8:
            func_020b2274(param_1);
            break;
    }
}
