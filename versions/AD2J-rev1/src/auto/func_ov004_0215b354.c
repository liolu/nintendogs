/* compiler: 1.2/base */
/* func_ov005_0215f6dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02150330[];
extern u32 data_02153720;
extern u32 data_0215f89c_jp_val[];
extern s32 func_020280f8(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02027b00(u8 *p, s32 a);
extern void func_02027ea8(u8 *p, s32 a, s32 b);
extern void func_ov004_0215be5c(u8 *p, s32 *a, s32 b, s32 *c, s32 d);
extern s32 func_ov004_0215bc50(u8 *p, s32 a, s32 b, s32 c);
extern void func_0203949c(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_ov004_0215c0f0(u8 *p, s32 a);

void func_ov004_0215b354(u8 *param_1) {
    s32 iVar2;
    s32 loc[6];
    s16 sVar1;
    s32 iVar3;
    u8 *g;
    s32 vb;
    s32 va;

    loc[0] = *(s32 *) ((u8 *) data_02150330 + 0x4c);
    loc[1] = *(s32 *) ((u8 *) data_02150330 + 0x58);
    loc[2] = *(s32 *) ((u8 *) data_02150330 + 0x64);
    loc[3] = *(s32 *) ((u8 *) data_02150330 + 0x54);
    loc[4] = *(s32 *) ((u8 *) data_02150330 + 0x60);
    loc[5] = *(s32 *) ((u8 *) data_02150330 + 0x6c);
    sVar1  = *(s16 *) (*(u8 **) &data_02153720 + 0x86);
    iVar2  = func_020280f8(param_1);
    func_01ff832c(iVar2 * ((sVar1 - 60) >> 3), &loc[3], (s32 *) (0x2a0 + param_1), (s32 *) (0x3d8 + param_1));
    sVar1 = *(s16 *) (*(u8 **) &data_02153720 + 0x88);
    iVar2 = func_020280f8(param_1);
    func_01ff832c(iVar2 * ((10 - sVar1) >> 3), &loc[0], (s32 *) (param_1 + 0x3d8), (s32 *) (0x3d8 + param_1));
    g = *(u8 **) &data_02153720;
    if ((*(u16 *) (g + 0x84) & 1) != 0) {
        va = *(s32 *) (g + 0x98);
        vb = *(s32 *) (g + 0x94);
        if (va <= 0) {
            va = -va;
        }
        if (vb <= 0) {
            vb = -vb;
        }
        if (vb + va > 10) {
            func_02027ea8(param_1, 1, 30);
        } else {
            *(u16 *) (param_1 + 0x136) = *(u16 *) ((u32) param_1 + 0x136) + 1;
            if (*(u16 *) (0x136 + param_1) >= 60) {
                *(u16 *) (0x136 + param_1) = 0;
                func_02027b00(param_1, -20);
            }
            func_02027ea8(param_1, 1, -10);
        }
    }
    func_ov004_0215be5c(param_1, (s32 *) (0x2f4 + param_1), 0x668, 0, 0);
    iVar2 = func_ov004_0215bc50(param_1, 60, 12, 0);
    if (iVar2 == 0) {
        func_0203949c(param_1);
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) (0x12a + param_1) > 20) {
        func_0203e2b8(param_1, 0x450);
        return;
    }
    func_ov004_0215c0f0(param_1, 1);
}
