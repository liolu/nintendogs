/* compiler: 1.2/base */
/* func_ov005_0215f3a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020280f8(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02027b00(u8 *p, s32 a);
extern void func_02027ea8(u8 *p, s32 a, s32 b);
extern void func_ov004_0215be5c(u8 *p, s32 *a, s32 b, s32 *c, s32 d);
extern s32 func_ov004_0215bc50(u8 *p, s32 a, s32 b, s32 c);
extern void func_0203949c(u8 *p);
extern void func_ov004_0215c0f0(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, s16 a);
extern u32 *data_0214b484;
extern u8 *data_02153720;

void func_ov004_0215b020(u8 *param_1) {
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    u32 uVar5;
    u8 *z;
    s64 v;

    iVar2 = func_020280f8(param_1);
    func_01ff832c(iVar2 << 1, (s32 *) (param_1 + 0x1a4), (s32 *) (param_1 + 0x2f4), (s32 *) (param_1 + 0x3d8));
    uVar3 = func_020280f8(param_1);
    v     = ((s64) (s32) uVar3 << 6) + 0x800;

    *(u32 *) (param_1 + 0x3dc) = (u32) (*(u16 *) (param_1 + 0x12c) - 10) * (u32) (v >> 12) + *(u32 *) (param_1 + 0x3dc);
    iVar4                      = *(s16 *) (param_1 + 0x150);
    switch (iVar4) {
        case 45:
            goto Lec;
        case 207:
        case 208:
        case 0x1b5:
        case 0x1b6:
        case 444:
        case 0x1bb:
            goto L1e0;
        default:
            goto DEF;
    }

Lec:
    uVar3          = *data_0214b484 * 0x10dcd + 1;
    uVar5          = (u16) uVar3 * 10000u;
    *data_0214b484 = uVar3;
    if ((u16) (uVar5 >> 16) >= *(u16 *) (param_1 + 0x12c)) {
        goto DEF;
    }
    iVar2          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = iVar2;
    switch ((u16) (((u32) iVar2 << 16) >> 29)) {
        case 0:
        case 1:
            func_0203e280(param_1, 0, 0x1b5);
            break;
        case 2:
        case 3:
            func_0203e280(param_1, 0, 0x1b6);
            break;
        case 4:
            break;
            func_0203e280(param_1, 0, 0x1bc);
        case 5:
            func_0203e280(param_1, 0, 0x1bb);
            break;
        case 6:
            func_0203e280(param_1, 0, 0xcf);
            break;
        case 7:
            func_0203e280(param_1, 0, 0xd0);
            break;
    }
    goto DEF;

L1e0:
    if (func_020351a0(param_1) != 0) {
        func_0203e280(param_1, 0, 45);
    }

DEF:
    z = data_02153720;
    if ((*(u16 *) (z + 0x84) & 1) != 0) {
        s32 b = *(s32 *) (z + 0x94);
        s32 a = *(s32 *) (z + 0x98);
        if (a <= 0) {
            a = -a;
        }
        if (b <= 0) {
            b = -b;
        }
        if (b + a > 10) {
            func_02027ea8(param_1, 1, 30);
        } else {
            (*(u16 *) (param_1 + 0x136))++;
            if (*(u16 *) (param_1 + 0x136) >= 60) {
                *(u16 *) (param_1 + 0x136) = 0;
                func_02027b00(param_1, -20);
            }
            func_02027ea8(param_1, 1, -10);
        }
    }
    func_ov004_0215be5c(param_1, (s32 *) (param_1 + 0x39c), 0x802, (s32 *) (param_1 + 0x360), 0x802);
    iVar2 = func_ov004_0215bc50(param_1, 60, 12, 0);
    if (iVar2 == 0) {
        func_0203949c(param_1);
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) (param_1 + 0x12a) > 20) {
        func_0203e2b8(param_1, (s16) 0x450);
        return;
    }
    func_ov004_0215c0f0(param_1, 1);
    return;
}
