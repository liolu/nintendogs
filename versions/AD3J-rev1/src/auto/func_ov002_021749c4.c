/* compiler: 1.2/b56 */
/* func_ov003_02178d70 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02038ef8(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern void func_02092f20(u8 *a, u8 *b);
extern s32 func_02035268(u8 *p, s32 a);
extern s32 func_02035294(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_0202643c(u8 *p);
extern void func_02025dfc(u8 *p);
extern void func_ov002_0216981c(u8 *p);
extern void func_ov002_02169914(u8 *p);
extern s32 func_020352c0(u8 *p, s32 a);
extern u32 func_020280ec(u8 *p);
extern void func_02024ce8(u8 *p, s32 a, s32 b, s32 c);
extern void func_02022b38(u8 *p);
extern void func_ov002_0217582c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern u8 *data_0214b480;
extern u32 *data_0214b484;

void func_ov002_021749c4(u8 *param_1, s32 param_2) {
    u8 *p = param_1;
    u32 uVar3;

    switch (*(s32 *) (p + 0x490)) {
        case 0:
        case 4:
        default:
            func_02038ef8(p);
            func_02036fbc(p, 0x100);
            func_02092f20(data_0214b480, p + 0x3d8);
            if (*(u16 *) (p + 0xfc) != 0 && *(s8 *) (p + 0xba) == 0) {
                func_0203e280(p, 0, 0x17d);
                *(s32 *) (p + 0x490) = 1;
            }
            break;
        case 1:
            if (func_02035268(p, 13) != 0) {
                func_02038ef8(p);
                func_02036fbc(p, 0x100);
            }
            func_02092f20(data_0214b480, p + 0x3d8);
            if (func_020351a0(p) != 0) {
                func_0203e280(p, 0, 0x17e);
                *(s32 *) (p + 0x490) = 3;
            }
            break;
        case 2:
            if (func_02035294(p, 0x14) != 0 && func_02035268(p, 0x28) != 0) {
                func_02038ef8(p);
                func_02036fbc(p, 0x100);
            }
            func_02092f20(data_0214b480, p + 0x3d8);
            if (func_020351a0(p) != 0) {
                func_0203e280(p, 0, 0x17e);
                func_0202643c(p);
                *(s32 *) (p + 0x490) = 3;
            }
            break;
        case 5:
        case 6:
            if (func_020352c0(p, 8) != 0) {
                uVar3                = func_020280ec(p);
                *(u32 *) (p + 0x25c) = ((u32) ((((s64) (s32) (uVar3)) * (-49) + 0x800) >> 12));
                *(s32 *) (p + 0x264) = *(s32 *) (p + 0x25c) * -5;
            }
            if (*(s32 *) (p + 0x490) == 5) {
                uVar3 = func_020280ec(p);
                func_02024ce8(p, 8, 0x1a, ((u32) ((((s64) (s32) (uVar3)) * (318) + 0x800) >> 12)));
            } else {
                uVar3 = func_020280ec(p);
                func_02024ce8(p, 8, 0x1a, -((u32) ((((s64) (s32) (uVar3)) * (318) + 0x800) >> 12)));
            }
            if (func_020351a0(p) != 0) {
                func_0203e280(p, 0, 0x17e);
                *(s32 *) (p + 0x490) = 3;
            }
            break;
        case 3:
            uVar3          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar3;
            uVar3          = (u16) (((u16) uVar3 * 100u) >> 16);
            func_02092f20(data_0214b480, p + 0x3d8);
            if (uVar3 == 0) {
                if (*(s8 *) (p + 0xa4) == 1) {
                    func_0203e280(p, 0, 0x181);
                    func_02025dfc(p);
                    if (param_2 != 0) {
                        func_ov002_02169914(p);
                    } else {
                        func_ov002_0216981c(p);
                    }
                    *(s32 *) (p + 0x490) = 2;
                }
            } else if (uVar3 == 1) {
                if (*(s8 *) (p + 0xa4) == 1) {
                    func_0203e280(p, 0, 0x182);
                    *(s32 *) (p + 0x490) = 5;
                }
            } else if (uVar3 == 2) {
                if (*(s8 *) (p + 0xa4) == 1) {
                    func_0203e280(p, 0, 0x183);
                    *(s32 *) (p + 0x490) = 6;
                }
            } else if (uVar3 <= 20) {
                func_0203e280(p, 0, 0x17f);
            }
            *(s32 *) (p + 0x468) = *(s32 *) (p + 0x468) + 1;
            if (*(s32 *) (p + 0x468) > 60) {
                *(s32 *) (p + 0x490) = 4;
            }
            break;
    }
    func_02022b38(p);
    func_ov002_0217582c(p, 0, 0x1ff, 1, 1, 1, 1, (*(s32 *) (p + 0x490) == 4), 0x30, 0, 3, 0);
    return;
}
