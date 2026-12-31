/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_02074fb8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_02149e64[];
extern u16 data_0212b3f8[];
extern u16 data_0212b3f0[];
extern u16 data_0212b3e8[];
extern u8 *data_02156a18;

extern void func_020ba12c(void *p);
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_020ba0f8(void *p, s32 b);
extern s32 func_020ba0cc(void *p, s32 b);
extern s32 func_020f1310(s32 *p, s32 b);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);
extern void func_020e9d68(s32 a);
extern void func_0200ecb4(s32 a);
extern u32 func_020f36d4(s32 a, s32 b);
extern void func_020f36b0(s32 a, s32 b, u32 c);
extern void *func_020de7c8(s32 a, s32 b, u32 c, s32 d);
extern void func_020e2ee8(s32 a, s32 b, s32 c);
extern s32 func_020f36f8(s32 a);
extern void func_020e244c(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020e2e40(s32 a, s32 b);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020efc88(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_01ffda04(s16 a);
extern s32 func_0204e000(s16 a);
extern s32 func_02031a18(s32 a);
extern void func_021071f8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e92a0(void);
extern void func_021061e4(s32 a, s32 b, s32 c);
extern void func_0204b4dc(s32 a);
extern void func_02104f54(void);
extern void func_021052d8(s32 a, s32 b, s32 c, s32 d);
extern void func_02104f34(void);
extern void func_021071cc(void);

void func_020f01d4(s32 *param_1) {
    int iVar7;
    s32 sI;
    s32 bVar2;
    int iVar9;
    s32 iVar8;
    void *pv;
    u8 *pb = (u8 *) param_1 + 0x8d8;

    switch (param_1[10]) {
        case 0: {
            u8 *gb;
            func_020ba12c(param_1 + 11);
            gb = data_021554e8;
            gb = gb + 0x3000;
            if (*(s32 *) (gb + 0x524) == 1) {
                u16 u1                            = *(vu8 *) (data_02149e64 + 1);
                u16 u0                            = *(vu8 *) (data_02149e64 + 0);
                *(u16 *) ((u8 *) param_1 + 0x888) = u0;
                *(u16 *) ((u8 *) param_1 + 0x88a) = u1;
                param_1[10]                       = 3;
                return;
            }
            if (*(s32 *) (gb + 0x4cc) == 0) {
                return;
            }
        }
            iVar7      = func_020f2c50(2, data_02149e64[0], data_02149e64[1]);
            param_1[4] = -1;
            param_1[5] = -1;
            param_1[6] = -1;
            if ((*(u16 *) (data_02149e64 + 2) & 2) == 0) {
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
            iVar7      = func_020ba0f8(param_1 + 11, param_1[4]);
            param_1[3] = iVar7;
            if (0 > param_1[3]) {
                return;
            }
            iVar7 = func_020ba0cc(param_1 + 11, param_1[4]);
            iVar8 = func_020f1310(param_1, iVar7);
            if (iVar8 == 0) {
                return;
            }
            func_020f3278(2, (u16) (iVar7 + data_0212b3f8[param_1[5]]), 1, 1);
            func_020f3278(2, (u16) (iVar7 + data_0212b3f0[param_1[5]]), 1, 1);
            func_020f3278(2, (u16) (iVar7 + data_0212b3e8[param_1[5]]), 1, 1);
            param_1[10] = 1;
            func_020e9d68(0);
            *(s16 *) (pb + 12) = (s16) param_1[0x1d];
            return;
        L2f8:
            if (param_1[6] < 0) {
                return;
            }
            iVar7      = func_020ba0f8(param_1 + 11, param_1[6]);
            param_1[3] = iVar7;
            if (param_1[3] < 0) {
                return;
            }
            iVar7 = func_020ba0cc(param_1 + 11, param_1[6]);
            func_0200ecb4(0x18);
            iVar8 = (s32) func_020f36d4(2, 17);
            func_020f36b0(2, iVar7 + 12, (u32) iVar8);
            *(s16 *) (pb + 12) = (s16) param_1[0x1d];
            param_1[10]        = 1;
            func_020e9d68(0);
            return;
        case 1:
            param_1[2] = param_1[2] + 1;
            if (param_1[2] <= 10) {
                return;
            }
            if (0 > param_1[4]) {
                goto C1B;
            }
            iVar9 = func_020ba0cc(param_1 + 11, param_1[4]);
            func_020f3278(2, (u16) (iVar9 + data_0212b3f8[param_1[5]]), 0, 0);
            func_020f3278(2, (u16) (iVar9 + data_0212b3f0[param_1[5]]), 0, 0);
            func_020f3278(2, (u16) (iVar9 + data_0212b3e8[param_1[5]]), 0, 0);
            param_1[2]  = 0;
            param_1[10] = 0;
            func_020e9d68(1);
            return;
        C1B:
            if (param_1[6] < 0) {
                return;
            }
            iVar9 = func_020ba0cc(param_1 + 11, param_1[6]);
            iVar8 = (s32) func_020f36d4(2, 18);
            func_020f36b0(2, iVar9 + 12, (u32) iVar8);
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
                pv     = func_020de7c8(2, 0, *(u16 *) ((int) pe + 6), 2);
                func_020e2ee8(0, param_1[8], 11);
                iVar8 = func_020f36f8(2);
                func_020e244c(0, iVar8, param_1[8], 11, pv);
                pv = func_020de7c8(2, 0, *(u16 *) (pe + 6), 0);
                func_020e2e40(0, 0x18);
                iVar9 = func_020f36f8(2);
                func_020e2ce4(0, iVar9, 0x18, 10, pv);
                func_020efc88(5, 2, 83, *(s32 *) (pe + 8), 11);
            }
            param_1[2]  = 0;
            param_1[10] = 4;
            return;
        case 3: {
            u8 *gb = data_021554e8;
            gb += 0x3000;
            if (*(s32 *) (gb + 0x528) != 1) {
                return;
            }
        }
            bVar2 = 0;
            sI    = 0;
        L5d0:
            iVar7 = func_01ffda04(sI);
            if (iVar7 == 0) {
                goto L618;
            }
            iVar8 = func_0204e000(sI);
            if (iVar8 != 0) {
                goto L618;
            }
            iVar7 = func_02031a18(iVar7);
            {
                s32 v = *(s16 *) ((u8 *) param_1 + sI * 2 + 0x780);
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
            func_021071f8(0, 0x4b0, 0, 0, 0);
            return;
        L658:
            func_020e92a0();
            return;
        case 4:
            param_1[7] = param_1[7] + 0x20;
            func_020f3278(2, 0x18, (s16) param_1[7], 0);
            func_020f3278(2, 0x52, (s16) param_1[7], 0);
            func_020f3278(2, 0x53, (s16) param_1[7], 0);
            if (param_1[7] <= 0) {
                return;
            }
            param_1[7]  = 0;
            param_1[10] = 5;
            func_020e9d68(1);
            return;
        case 5: {
            u8 *gb = data_021554e8;
            gb += 0x3000;
            if (*(s32 *) (gb + 0x528) != 1) {
                return;
            }
        }
            func_020e9d68(0);
            param_1[10] = 6;
            return;
        case 6:
            param_1[7] = param_1[7] - 0x20;
            func_020f3278(2, 0x18, (s16) param_1[7], 0);
            func_020f3278(2, 0x52, (s16) param_1[7], 0);
            func_020f3278(2, 0x53, (s16) param_1[7], 0);
            if (-255 > param_1[7]) {
                func_020e9d68(1);
                param_1[7]  = -255;
                param_1[10] = 7;
            }
            return;
        case 7:
            param_1[10] = 0;
            return;
        case 8:
            if (*(s16 *) (data_02156a18 + 0x6c) != 2) {
                return;
            }
            func_021061e4(0, 0, 0);
            for (iVar9 = 0; iVar9 < 3; iVar9++) {
                func_0204b4dc((s8) iVar9);
                func_021061e4(1, (u16) (s16) iVar9, 0);
            }
            func_02104f54();
            func_021052d8(0, 0, 0, 1);
            for (iVar8 = 0; 3 > iVar8; iVar8++) {
                func_021052d8(1, (u16) (s16) iVar8, 0, 1);
            }
            func_02104f34();
            param_1[10] = 9;
            func_021071cc();
            return;
        case 9:
            if (*(s32 *) (data_02156a18 + 0xa4) == 0) {
                return;
            }
            func_020e92a0();
        default:
            return;
    }
}
