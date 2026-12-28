/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_0210f818 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b4a4;
extern u8 data_02132920[];
extern u16 data_02132918[];
extern u16 data_02132910[];
extern u16 data_021534f4[];

extern void func_020fd568(void *p);
extern s32 func_020ee9e0(s32 a, s32 b, s32 c);
extern s32 func_020fd534(void *p, s32 b);
extern s32 func_020fd508(void *p, s32 b);
extern s32 func_020ed018(s32 *p, s32 b);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e57f0(s32 a);
extern void func_0209edb4(s32 a);
extern u32 func_020ef42c(s32 a, s32 b);
extern void func_020ef408(s32 a, s32 b, u32 c);
extern void *func_020d9e50(s32 a, s32 b, u32 c, s32 d);
extern void func_020de528(s32 a, s32 b, s32 c);
extern s32 func_020ef450(s32 a);
extern void func_020dda8c(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020de480(s32 a, s32 b);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020eb9a8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_01ffdb08(s16 a);
extern s32 func_020448b0(s16 a);
extern s32 func_020280c8(s32 a);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e4cb8(void);
extern void func_020940ac(s32 a, s32 b, s32 c);
extern void func_02041d98(s32 a);
extern void func_02092e98(void);
extern void func_020931f8(s32 a, s32 b, s32 c, s32 d);
extern void func_02092e78(void);
extern void func_02094fb4(void);

void func_020ebefc(s32 *param_1) {
    int iVar7;
    s32 sI;
    s32 bVar2;
    int iVar9;
    s32 iVar8;
    void *pv;
    u8 *pb = (u8 *) param_1 + 0x1c6c;

    switch (param_1[10]) {
        case 0: {
            u8 *gb;
            func_020fd568(param_1 + 11);
            gb = data_0214b4a4;
            gb = gb + 0x4000;
            if (*(s32 *) (gb + 0x8b8) == 1) {
                u16 u1                             = *(vu8 *) (data_02132920 + 1);
                u16 u0                             = *(vu8 *) (data_02132920 + 0);
                *(u16 *) ((u8 *) param_1 + 0x1c18) = u0;
                *(u16 *) ((u8 *) param_1 + 0x1c1a) = u1;
                param_1[10]                        = 3;
                return;
            }
            if (*(s32 *) (gb + 0x860) == 0) {
                return;
            }
        }
            iVar7      = func_020ee9e0(2, data_02132920[0], data_02132920[1]);
            param_1[4] = -1;
            param_1[5] = -1;
            param_1[6] = -1;
            if ((*(u16 *) (data_02132920 + 2) & 2) == 0) {
                return;
            }
            switch (iVar7) {
                case 9:
                    param_1[4] = 0;
                    param_1[5] = 0;
                    break;
                case 10:
                    param_1[4] = 1;
                    param_1[5] = 0;
                    break;
                case 11:
                    param_1[4] = 2;
                    param_1[5] = 0;
                    break;
                case 6:
                    param_1[4] = 0;
                    param_1[5] = 1;
                    break;
                case 7:
                    param_1[4] = 1;
                    param_1[5] = 1;
                    break;
                case 8:
                    param_1[4] = 2;
                    param_1[5] = 1;
                    break;
                case 3:
                    param_1[4] = 0;
                    param_1[5] = 2;
                    break;
                case 4:
                    param_1[4] = 1;
                    param_1[5] = 2;
                    break;
                case 5:
                    param_1[4] = 2;
                    param_1[5] = 2;
                    break;
                case 12:
                    param_1[6] = 0;
                    break;
                case 13:
                    param_1[6] = 1;
                    break;
                case 14:
                    param_1[6] = 2;
                    break;
                default:
                    break;
            }
            if (param_1[4] < 0) {
                goto L2f8;
            }
            iVar7      = func_020fd534(param_1 + 11, param_1[4]);
            param_1[3] = iVar7;
            if (0 > param_1[3]) {
                return;
            }
            iVar7 = func_020fd508(param_1 + 11, param_1[4]);
            iVar8 = func_020ed018(param_1, iVar7);
            if (iVar8 == 0) {
                return;
            }
            func_020eefe8(2, (u16) (iVar7 + data_02132918[param_1[5]]), 1, 1);
            func_020eefe8(2, (u16) (iVar7 + data_02132910[param_1[5]]), 1, 1);
            func_020eefe8(2, (u16) (iVar7 + data_021534f4[param_1[5]]), 1, 1);
            param_1[10] = 1;
            func_020e57f0(0);
            *(s16 *) (pb + 12) = (s16) param_1[0x1d];
            return;
        L2f8:
            if (param_1[6] < 0) {
                return;
            }
            iVar7      = func_020fd534(param_1 + 11, param_1[6]);
            param_1[3] = iVar7;
            if (param_1[3] < 0) {
                return;
            }
            iVar7 = func_020fd508(param_1 + 11, param_1[6]);
            func_0209edb4(24);
            iVar8 = (s32) func_020ef42c(2, 17);
            func_020ef408(2, iVar7 + 12, (u32) iVar8);
            *(s16 *) (pb + 12) = (s16) param_1[0x1d];
            param_1[10]        = 1;
            func_020e57f0(0);
            return;
        case 1:
            param_1[2] = param_1[2] + 1;
            if (param_1[2] <= 10) {
                return;
            }
            if (0 > param_1[4]) {
                goto C1B;
            }
            iVar9 = func_020fd508(param_1 + 11, param_1[4]);
            func_020eefe8(2, (u16) (iVar9 + data_02132918[param_1[5]]), 0, 0);
            func_020eefe8(2, (u16) (iVar9 + data_02132910[param_1[5]]), 0, 0);
            func_020eefe8(2, (u16) (iVar9 + data_021534f4[param_1[5]]), 0, 0);
            param_1[2]  = 0;
            param_1[10] = 0;
            func_020e57f0(1);
            return;
        C1B:
            if (param_1[6] < 0) {
                return;
            }
            iVar9 = func_020fd508(param_1 + 11, param_1[6]);
            iVar8 = (s32) func_020ef42c(2, 18);
            func_020ef408(2, iVar9 + 12, (u32) iVar8);
            param_1[2]  = 0;
            param_1[10] = 2;
            return;
        case 2:
            param_1[2] += 1;
            if (param_1[2] <= 10) {
                return;
            }
            iVar7 = param_1[3];
            {
                u8 *pe = ((u8 *) param_1 + 148) + (iVar7 << 5);
                pv     = func_020d9e50(2, 0, *(u16 *) ((int) pe + 6), 2);
                func_020de528(0, param_1[8], 11);
                iVar8 = func_020ef450(2);
                func_020dda8c(0, iVar8, param_1[8], 11, pv);
                pv = func_020d9e50(2, 0, *(u16 *) (pe + 6), 0);
                func_020de480(0, 24);
                iVar9 = func_020ef450(2);
                func_020de324(0, iVar9, 24, 10, pv);
                func_020eb9a8(5, 2, 83, *(s32 *) (pe + 8), 11);
            }
            param_1[2]  = 0;
            param_1[10] = 4;
            return;
        case 3: {
            u8 *gb = data_0214b4a4;
            gb += 0x4000;
            if (*(s32 *) (gb + 0x8bc) != 1) {
                return;
            }
        }
            bVar2 = 0;
            sI    = 0;
        L5d0:
            iVar7 = func_01ffdb08(sI);
            if (iVar7 == 0) {
                goto L618;
            }
            iVar8 = func_020448b0(sI);
            if (iVar8 != 0) {
                goto L618;
            }
            iVar7 = func_020280c8(iVar7);
            {
                s32 v = *(s16 *) ((u8 *) param_1 + sI * 2 + 0x960);
                if (v != iVar7) {
                    bVar2 = 1;
                    goto L624;
                }
            }
        L618:
            sI = sI + 1;
            if (sI < 3) {
                goto L5d0;
            }
        L624:
            if (bVar2 == 0) {
                goto L658;
            }
            param_1[10] = 8;
            func_02094fe0(0, 0x4b0, 0, 0, 0);
            return;
        L658:
            func_020e4cb8();
            return;
        case 4:
            param_1[7] = param_1[7] + 0x20;
            func_020eefe8(2, 0x18, (s16) param_1[7], 0);
            func_020eefe8(2, 0x52, (s16) param_1[7], 0);
            func_020eefe8(2, 0x53, (s16) param_1[7], 0);
            if (param_1[7] <= 0) {
                return;
            }
            param_1[7]  = 0;
            param_1[10] = 5;
            func_020e57f0(1);
            return;
        case 5: {
            u8 *gb = data_0214b4a4;
            gb += 0x4000;
            if (*(s32 *) (gb + 0x8bc) != 1) {
                return;
            }
        }
            func_020e57f0(0);
            param_1[10] = 6;
            return;
        case 6:
            param_1[7] = param_1[7] - 0x20;
            func_020eefe8(2, 0x18, (s16) param_1[7], 0);
            func_020eefe8(2, 0x52, (s16) param_1[7], 0);
            func_020eefe8(2, 0x53, (s16) param_1[7], 0);
            if (-255 > param_1[7]) {
                param_1[7]  = -255;
                param_1[10] = 7;
            }
            return;
        case 7:
            func_020e57f0(1);
            param_1[10] = 0;
            return;
        case 8:
            if (*(s16 *) (data_021534f4 + 0x6c) != 2) {
                return;
            }
            func_020940ac(0, 0, 0);
            for (iVar9 = 0; iVar9 < 3; iVar9++) {
                func_02041d98((s8) iVar9);
                func_020940ac(1, (u16) (s16) iVar9, 0);
            }
            func_02092e98();
            func_020931f8(0, 0, 0, 1);
            for (iVar8 = 0; 3 > iVar8; iVar8++) {
                func_020931f8(1, (u16) (s16) iVar8, 0, 1);
            }
            func_02092e78();
            param_1[10] = 9;
            func_02094fb4();
            return;
        case 9:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            func_020e4cb8();
        default:
            return;
    }
}
