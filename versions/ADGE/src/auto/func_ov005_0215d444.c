/* compiler: 1.2/base */
/* func_ov005_0215f3a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x8];
    u16 unk_128;
    u8 unk_12a[0x28];
    s16 unk_152;
    u8 unk_154[0x264];
    u32 unk_3b8;
    u8 unk_3bc[0xcc];
    s32 unk_488;
} Obj;

extern s32 func_02028120(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern void func_02027b28(u8 *p, s32 a);
extern void func_02027ed0(u8 *p, s32 a, s32 b);
extern void func_ov005_0215e288(u8 *p, s32 *a, s32 b, s32 *c, s32 d);
extern s32 func_ov005_0215e07c(u8 *p, s32 a, s32 b, s32 c);
extern void func_020396cc(u8 *p);
extern void func_ov005_0215e51c(u8 *p, s32 a);
extern void func_0203e5e8(u8 *p, s16 a);
extern u32 *data_0214da84;
extern u8 *data_0215a064;

void func_ov005_0215d444(Obj *param_1) {
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    u32 uVar5;
    Unk1 *z;
    s64 v;

    iVar2 = func_02028120((u8 *) param_1);
    func_01ff832c(iVar2 << 1, (s32 *) ((u8 *) param_1 + 0x1a4), (s32 *) ((u8 *) param_1 + 0x2dc), (s32 *) ((u8 *) param_1 + 0x3b4));
    uVar3 = func_02028120((u8 *) param_1);
    v     = ((s64) (s32) uVar3 << 6) + 0x800;

    param_1->unk_3b8 = (u32) (param_1->unk_11e - 10) * (u32) (v >> 12) + param_1->unk_3b8;
    iVar4                      = param_1->unk_152;
    switch (iVar4) {
        case 45:
            goto Lec;
        case 207:
        case 208:
        case 438:
        case 439:
        case 444:
        case 445:
            goto L1e0;
        default:
            goto DEF;
    }

Lec:
    uVar3          = *data_0214da84 * 0x10dcd + 1;
    uVar5          = (u16) uVar3 * 10000u;
    *data_0214da84 = uVar3;
    if ((u16) (uVar5 >> 16) >= param_1->unk_11e) {
        goto DEF;
    }
    iVar2          = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar2;
    switch ((u16) (((u32) iVar2 << 16) >> 29)) {
        case 0:
        case 1:
            func_0203e5ac((u8 *) param_1, 0, 0x1b6);
            break;
        case 2:
        case 3:
            func_0203e5ac((u8 *) param_1, 0, 0x1b7);
            break;
        case 4:
            func_0203e5ac((u8 *) param_1, 0, 0x1bc);
            break;
        case 5:
            func_0203e5ac((u8 *) param_1, 0, 0x1bd);
            break;
        case 6:
            func_0203e5ac((u8 *) param_1, 0, 0xcf);
            break;
        case 7:
            func_0203e5ac((u8 *) param_1, 0, 0xd0);
            break;
    }
    goto DEF;

L1e0:
    if (func_0203535c((u8 *) param_1) != 0) {
        func_0203e5ac((u8 *) param_1, 0, 45);
    }

DEF:
    z = (Unk1 *) data_0215a064;
    if ((z->unk_84 & 1) != 0) {
        s32 b = z->unk_94;
        s32 a = z->unk_98;
        if (a <= 0) {
            a = -a;
        }
        if (b <= 0) {
            b = -b;
        }
        if (b + a > 10) {
            func_02027ed0((u8 *) param_1, 1, 30);
        } else {
            (param_1->unk_128)++;
            if (param_1->unk_128 >= 60) {
                param_1->unk_128 = 0;
                func_02027b28((u8 *) param_1, -20);
            }
            func_02027ed0((u8 *) param_1, 1, -10);
        }
    }
    func_ov005_0215e288((u8 *) param_1, (s32 *) ((u8 *) param_1 + 900), 0x802, (s32 *) ((u8 *) param_1 + 840), 0x802);
    iVar2 = func_ov005_0215e07c((u8 *) param_1, 60, 12, 0);
    if (iVar2 == 0) {
        func_020396cc((u8 *) param_1);
    }
    param_1->unk_488 = param_1->unk_488 + 1;
    if (param_1->unk_11c > 20) {
        func_0203e5e8((u8 *) param_1, (s16) 0x451);
        return;
    }
    func_ov005_0215e51c((u8 *) param_1, 1);
}
