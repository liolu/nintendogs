/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020eb130 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020eb130.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0214b0c8[];
typedef struct {
    u32 a[6];
} S6;
extern void func_02105260(u8 *p);
extern void func_020b27dc(u8 *p);
extern void func_020b26f0(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern s32 func_020b1d6c(u32 a, s32 b);
extern void func_020aff08(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020b23f4(u8 *p, s32 a, u32 *b);
extern void func_020b2360(u8 *p, s32 a);
extern void func_020b2274(u8 *p);
extern void func_021051f0(void);
extern void func_02105568(void);
extern void func_021053d0(void);
extern void func_021053b8(void);
extern void func_021053ac(void);
void func_021050a0(u8 *param_1) {
    u32 L6[6];
    s32 iVar1;
    s16 sVar;

    sVar = *(s16 *) (param_1 + 0x90);
    switch (sVar) {
        case 2:
            func_020b27dc(param_1);
            return;
        case 3:
            func_020b26f0(param_1, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            iVar1 = func_020b1d6c(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
            func_020aff08(param_1, *(s32 *) (param_1 + 0xf8), 0, 0, iVar1, (s32) func_02105568, (s32) func_021053d0, 0,
                          (s32) func_021053b8, (s32) func_021053ac);
            return;
        case 1:
            func_02105260(param_1);
            return;
        case 4:
            *(S6 *) L6 = *(S6 *) data_0214b0c8;
            func_020b23f4(param_1, (s32) func_021051f0, L6);
            return;
        case 5:
            func_020b2360(param_1, 0x1000);
            return;
        case 8:
            func_020b2274(param_1);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}
