/* compiler: 1.2/base */
/* func_ov003_02178d70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
    u8 *p = param_1;
    u32 uVar3;

    switch (*(s32 *) (p + 0x46c)) {
        case 0:
        case 4:
        default:
            func_02039128(p);
            func_02037130(p, 0x100);
            func_02114690(data_0214da80, p + 948);
            if (*(u16 *) (p + 0xfc) != 0 && *(s8 *) (p + 0xa1) == 0) {
                func_0203e5ac(p, 0, 0x17e);
                *(s32 *) (p + 0x46c) = 1;
            }
            break;
        case 1:
            if (func_02035424(p, 13) != 0) {
                func_02039128(p);
                func_02037130(p, 0x100);
            }
            func_02114690(data_0214da80, p + 948);
            if (func_0203535c(p) != 0) {
                func_0203e5ac(p, 0, 0x17f);
                *(s32 *) (p + 0x46c) = 3;
            }
            break;
        case 2:
            if (func_02035450(p, 0x14) != 0 && func_02035424(p, 0x28) != 0) {
                func_02039128(p);
                func_02037130(p, 0x100);
            }
            func_02114690(data_0214da80, p + 948);
            if (func_0203535c(p) != 0) {
                func_0203e5ac(p, 0, 0x17f);
                func_02026484(p);
                *(s32 *) (p + 0x46c) = 3;
            }
            break;
        case 5:
        case 6:
            if (func_0203547c(p, 8) != 0) {
                uVar3                = func_02028114(p);
                *(u32 *) (p + 0x25c) = ((u32) ((((s64) (s32) (uVar3)) * (-49) + 0x800) >> 12));
                *(s32 *) (p + 0x264) = *(s32 *) (p + 0x25c) * -5;
            }
            if (*(s32 *) (p + 0x46c) == 5) {
                uVar3 = func_02028114(p);
                func_02024d30(p, 8, 0x1a, ((u32) ((((s64) (s32) (uVar3)) * (318) + 0x800) >> 12)));
            } else {
                uVar3 = func_02028114(p);
                func_02024d30(p, 8, 0x1a, -((u32) ((((s64) (s32) (uVar3)) * (318) + 0x800) >> 12)));
            }
            if (func_0203535c(p) != 0) {
                func_0203e5ac(p, 0, 0x17f);
                *(s32 *) (p + 0x46c) = 3;
            }
            break;
        case 3:
            uVar3          = *data_0214da84 * 0x10dcd + 1;
            *data_0214da84 = uVar3;
            uVar3          = (u16) (((u16) uVar3 * 100u) >> 16);
            func_02114690(data_0214da80, p + 948);
            if (uVar3 == 0) {
                if (*(s8 *) (p + 0x8b) == 1) {
                    func_0203e5ac(p, 0, 0x182);
                    func_02025e44(p);
                    if (param_2 != 0) {
                        func_ov003_0216bda8(p);
                    } else {
                        func_ov003_0216bcb0(p);
                    }
                    *(s32 *) (p + 0x46c) = 2;
                }
            } else if (uVar3 == 1) {
                if (*(s8 *) (p + 0x8b) == 1) {
                    func_0203e5ac(p, 0, 0x183);
                    *(s32 *) (p + 0x46c) = 5;
                }
            } else if (uVar3 == 2) {
                if (*(s8 *) (p + 0x8b) == 1) {
                    func_0203e5ac(p, 0, 388);
                    *(s32 *) (p + 0x46c) = 6;
                }
            } else if (uVar3 <= 20) {
                func_0203e5ac(p, 0, 384);
            }
            *(s32 *) (p + 0x468) = *(s32 *) (p + 0x468) + 1;
            if (*(s32 *) (p + 0x468) > 60) {
                *(s32 *) (p + 0x46c) = 4;
            }
            break;
    }
    func_02022b6c(p);
    func_ov003_02177c58(p, 0, 0x1ff, 1, 1, 1, 1, (*(s32 *) (p + 0x46c) == 4), 0x30, 0, 3, 0);
    return;
}
