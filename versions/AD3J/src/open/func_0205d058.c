/* compiler: 1.2/base */
/* func_02053da0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674[];
extern s32 func_0203fa18(u8 *p);
extern s32 func_02037358(u8 *p);
extern s32 func_02037850(u8 *p);
extern s32 func_020311d4(u8 *p, s32 a);
extern s32 func_02031048(s32 a);
extern void func_02047c30(u8 *p, u32 a);
extern void func_0203f78c(s32 a, s32 b);
extern void func_020309bc(s32 a, u32 b);

s32 func_0205d058(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 x;
    s32 y;
    s32 g;
    s32 f;
    u32 *rng;
    u32 seed;

    iVar2 = func_0203fa18(param_1);
    if (iVar2 == 0) {
        return 0;
    }
    iVar3 = func_02037358(param_1);
    if (iVar3 >= 13) {
        return 0;
    }
    if (func_02037850(param_1) != 0) {
        func_02047c30(param_1, 0x286);
        return 1;
    }
    iVar3 = func_020311d4(param_1, iVar2);
    switch (iVar3) {
        case 2:
            func_02047c30(param_1, 0x287);
            return 1;
        case 1:
            iVar2 = func_02031048(iVar2);
            x     = *(s16 *) (param_1 + 0xe8);
            if (x < 620) {
                goto E0;
            }
            if (x > 623) {
                goto E0;
            }
            if (*(s16 *) (param_1 + 0x146) == iVar2) {
                f = 1;
                goto E4;
            }
        E0:
            f = 0;
        E4:
            if (f != 0) {
                g = 1;
                goto L158;
            }
            if (x < 601) {
                goto M10c;
            }
            if (x > 607) {
                goto M10c;
            }
            f = 1;
            goto M110;
        M10c:
            f = 0;
        M110:
            if (f == 0) {
                goto L154;
            }
            y = *(s16 *) (param_1 + 0xec);
            if (y < 620) {
                goto L144;
            }
            if (y > 623) {
                goto L144;
            }
            if (*(s16 *) (param_1 + 0x146) == iVar2) {
                g = 1;
                goto L148;
            }
        L144:
            g = 0;
        L148:
            if (g != 0) {
                g = 1;
                goto L158;
            }
        L154:
            g = 0;
        L158:
            if (g == 0) {
                goto Lnot;
            }
            func_02047c30(param_1, 0x285);
            return 1;
        Lnot:
            rng  = *(u32 **) data_0214a674;
            seed = *rng * 0x10dcd + 1;
            *rng = seed;
            if ((u16) (((u32) seed << 16) >> 31) == 0) {
                return 0;
            }
            func_02047c30(param_1, 0x286);
            return 1;
        case 0:
            iVar3 = func_020311d4(param_1, iVar2);
            if (iVar3 == 0) {
                goto L21c;
            }
            if (iVar3 != 1 && iVar3 != 2) {
                goto L23c;
            }
            iVar3 = *(s8 *) (param_1 + 0x88);
            func_0203f78c(iVar2, (s16) iVar3);
            func_020309bc(iVar2, 28);
            goto L23c;
        L21c:
            iVar3 = *(s8 *) (param_1 + 0x88);
            func_0203f78c(iVar2, (s16) iVar3);
            func_020309bc(iVar2, 29);
        L23c:
            func_02047c30(param_1, 648);
            return 1;
        default:
            return 0;
    }
}
