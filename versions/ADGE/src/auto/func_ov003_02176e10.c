/* compiler: 1.2/base */
/* func_ov003_02178d70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x15];
    s8 unk_a1;
    u8 unk_a2[0x5a];
    u16 unk_fc;
    u8 unk_fe[0x15e];
    u32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
    u8 unk_268[0x200];
    s32 unk_468;
    s32 unk_46c;
} Obj;

extern void func_02039128(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern void func_02114690(u8 *a, u8 *b);
extern s32 func_02035424(u8 *p, s32 a);
extern s32 func_02035450(u8 *p, s32 a);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern void func_02026484(u8 *p);
extern void func_02025e44(u8 *p);
extern void func_ov003_0216bcb0(u8 *p);
extern void func_ov003_0216bda8(u8 *p);
extern s32 func_0203547c(u8 *p, s32 a);
extern u32 func_02028114(u8 *p);
extern void func_02024d30(u8 *p, s32 a, s32 b, s32 c);
extern void func_02022b6c(u8 *p);
extern void func_ov003_02177c58(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern u8 *data_0214da80;
extern u32 *data_0214da84;

void func_ov003_02176e10(u8 *param_1, s32 param_2) {
    Obj *p = (Obj *) (param_1);
    u32 uVar3;

    switch (p->unk_46c) {
        case 0:
        case 4:
        default:
            func_02039128((u8 *) p);
            func_02037130((u8 *) p, 0x100);
            func_02114690(data_0214da80, (u8 *) p + 948);
            if (p->unk_fc != 0 && p->unk_a1 == 0) {
                func_0203e5ac((u8 *) p, 0, 0x17e);
                p->unk_46c = 1;
            }
            break;
        case 1:
            if (func_02035424((u8 *) p, 13) != 0) {
                func_02039128((u8 *) p);
                func_02037130((u8 *) p, 0x100);
            }
            func_02114690(data_0214da80, (u8 *) p + 948);
            if (func_0203535c((u8 *) p) != 0) {
                func_0203e5ac((u8 *) p, 0, 0x17f);
                p->unk_46c = 3;
            }
            break;
        case 2:
            if (func_02035450((u8 *) p, 0x14) != 0 && func_02035424((u8 *) p, 0x28) != 0) {
                func_02039128((u8 *) p);
                func_02037130((u8 *) p, 0x100);
            }
            func_02114690(data_0214da80, (u8 *) p + 948);
            if (func_0203535c((u8 *) p) != 0) {
                func_0203e5ac((u8 *) p, 0, 0x17f);
                func_02026484((u8 *) p);
                p->unk_46c = 3;
            }
            break;
        case 5:
        case 6:
            if (func_0203547c((u8 *) p, 8) != 0) {
                uVar3                = func_02028114((u8 *) p);
                p->unk_25c = ((u32) ((((s64) (s32) uVar3) * (-49) + 0x800) >> 12));
                p->unk_264 = (s32) p->unk_25c * -5;
            }
            if (p->unk_46c == 5) {
                uVar3 = func_02028114((u8 *) p);
                func_02024d30((u8 *) p, 8, 0x1a, ((u32) ((((s64) (s32) uVar3) * (318) + 0x800) >> 12)));
            } else {
                uVar3 = func_02028114((u8 *) p);
                func_02024d30((u8 *) p, 8, 0x1a, -((u32) ((((s64) (s32) uVar3) * (318) + 0x800) >> 12)));
            }
            if (func_0203535c((u8 *) p) != 0) {
                func_0203e5ac((u8 *) p, 0, 0x17f);
                p->unk_46c = 3;
            }
            break;
        case 3:
            uVar3          = *data_0214da84 * 0x10dcd + 1;
            *data_0214da84 = uVar3;
            uVar3          = (u16) (((u16) uVar3 * 100u) >> 16);
            func_02114690(data_0214da80, (u8 *) p + 948);
            if (uVar3 == 0) {
                if (p->unk_8b == 1) {
                    func_0203e5ac((u8 *) p, 0, 0x182);
                    func_02025e44((u8 *) p);
                    if (param_2 != 0) {
                        func_ov003_0216bda8((u8 *) p);
                    } else {
                        func_ov003_0216bcb0((u8 *) p);
                    }
                    p->unk_46c = 2;
                }
            } else if (uVar3 == 1) {
                if (p->unk_8b == 1) {
                    func_0203e5ac((u8 *) p, 0, 0x183);
                    p->unk_46c = 5;
                }
            } else if (uVar3 == 2) {
                if (p->unk_8b == 1) {
                    func_0203e5ac((u8 *) p, 0, 388);
                    p->unk_46c = 6;
                }
            } else if (uVar3 <= 20) {
                func_0203e5ac((u8 *) p, 0, 384);
            }
            p->unk_468 = p->unk_468 + 1;
            if (p->unk_468 > 60) {
                p->unk_46c = 4;
            }
            break;
    }
    func_02022b6c((u8 *) p);
    func_ov003_02177c58((u8 *) p, 0, 0x1ff, 1, 1, 1, 1, (p->unk_46c == 4), 0x30, 0, 3, 0);
}
