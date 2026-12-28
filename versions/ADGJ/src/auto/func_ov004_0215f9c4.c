/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02164cc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov004_021629c4[];
extern u8 data_ov004_021629c8[];
extern u8 data_ov004_021629e0[];
extern u8 data_ov004_021629f4[];
extern u8 data_ov004_021629f8[];
extern u8 data_ov004_02162a0c[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u8 data_ov004_02162aa4[];
extern u8 *func_02003844(u8 *p, u32 n);
extern void func_020fea70(u8 *p);
extern void func_020ff008(u8 *p, u32 fn);
extern void func_ov004_0215e0d8(u8 *p);
extern u8 *func_020fc4a8(u8 *p, u32 a, u32 b);
extern void func_0208e568(u8 *dst, u32 n, u8 *src, u8 *src2);
extern u32 func_020ae38c(u8 *p);
extern u8 *func_020fef00(u8 *p, u32 a);
extern u32 func_020a8c00(u32 a, u32 b);
extern void func_020ae3e0(u8 *p);
extern u8 *func_020ff5c4(u8 *p, u32 a, u32 b);
extern void func_020ff04c(u8 *p, u32 a);
extern void func_020a87a8(u32 a, u32 b, u32 c);
extern void func_020ff49c(u8 *p, u8 *q, u32 a);
extern void func_020fdf2c(u8 *p, u32 a);
extern void func_0200668c(u32 idx, u32 fn);
extern void func_ov004_0215ef80(void);
extern void func_ov004_0215ef6c(void);

s32 func_ov004_0215f9c4(u8 *param_1) {

    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar7;
    s32 iVar9;
    u8 acStack_50[64];
    if (*(u8 **) data_ov004_02162aa4 != 0) {
        return (s32) * (u8 **) data_ov004_02162aa4;
    }
    puVar3                       = func_02003844(param_1, 0x90);
    *(u8 **) data_ov004_02162aa4 = puVar3;
    func_020fea70(puVar3);
    func_020ff008(*(u8 **) data_ov004_02162aa4, (u32) func_ov004_0215ef80);

    *(s16 *) (*(u8 **) data_ov004_02162aa4 + 0x24) = -1;
    iVar9                                          = 0;
    do {
        *(u32 *) (*(u8 **) data_ov004_02162aa4 + iVar9 * 4 + 0x60) = 0;
        iVar9                                                      = (s16) (iVar9 + 1);
    } while (iVar9 < 6);
    func_ov004_0215e0d8(param_1);
    puVar4 = func_020fc4a8(param_1, (u32) data_ov004_021629c4, (u32) data_ov004_021629c8);
    func_0208e568(acStack_50, 0x40, data_ov004_021629e0, data_ov004_021629f4);
    iVar9                                          = (s32) func_020ae38c(acStack_50);
    puVar5                                         = func_020fef00(param_1, (u32) iVar9);
    *(u8 **) (*(u8 **) data_ov004_02162aa4 + 0x7c) = puVar5;
    func_0208e568(acStack_50, 0x40, data_ov004_021629f8, data_ov004_02162a0c);
    iVar9                                          = (s32) func_020ae38c(acStack_50);
    iVar9                                          = (s32) func_020a8c00((u32) iVar9, 0);
    *(s32 *) (*(u8 **) data_ov004_02162aa4 + 0x80) = iVar9;
    func_020ae3e0(puVar4);
    puVar7 = func_020ff5c4(param_1, 0x88, (u32) * (u8 **) (*(u8 **) data_ov004_02162aa4 + 0x7c));
    *(u8 **) (*(u8 **) data_ov004_02162aa4 + 0x84) = puVar7;
    func_020ff04c(*(u8 **) data_ov004_02162aa4, (u32) * (u8 **) (*(u8 **) data_ov004_02162aa4 + 0x84));
    func_020a87a8((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov004_02162aa4 + 0x84) + 0x1c) + 8), 1, 0x1f0000);
    func_020a87a8((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov004_02162aa4 + 0x84) + 0x1c) + 8), 1, 0x3f000000);
    func_020ff49c(*(u8 **) (*(u8 **) data_ov004_02162aa4 + 0x84), param_1, 1);
    puVar3 = *(u8 **) (*(u8 **) (*(u8 **) data_ov004_02162aa4 + 0x84) + 0x78);
    func_020fdf2c(puVar3, (u32) * (u8 **) (*(u8 **) data_ov004_02162aa4 + 0x80));
    SwapByte(0, (u8 *) puVar3);
    ((Obj *) puVar3)->unk_08 = 0x1000;
    func_0200668c(0xb, (u32) func_ov004_0215ef6c);
    return (s32) * (u8 **) data_ov004_02162aa4;
}
