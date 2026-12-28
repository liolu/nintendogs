/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020c33e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02130c6c[];
extern u16 data_02130c64[];
extern u16 data_02130c5c[];

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x36];
    s32 unk_a4;
} Unk5;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0x1c18];
    u16 unk_1c18;
    u16 unk_1c1a;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x864];
    s32 unk_860;
    u8 unk_864[0x54];
    s32 unk_8b8;
    s32 unk_8bc;
} Obj;

extern u8 *data_0215b8b4;
extern u8 data_0214f728[];
extern u8 *data_0215b864;

extern void func_0212182c(void *p);
extern s32 func_020ef1bc(s32 a, s32 b, s32 c);
extern s32 func_021217f8(void *p, s32 b);
extern s32 func_021217cc(void *p, s32 b);
extern s32 func_020ed814(s32 *p, s32 b);
extern void func_020ef81c(s32 a, s32 b, s32 c, s32 d);
extern void func_020e5890(s32 a);
extern void func_021189f0(s32 a);
extern u32 func_020efc60(s32 a, s32 b);
extern void func_020efc38(s32 a, s32 b, u32 c);
extern void *func_020d9418(s32 a, s32 b, u32 c, s32 d);
extern void func_020dddd4(s32 a, s32 b, s32 c);
extern s32 func_020efc88(s32 a);
extern void func_020dd2e8(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020ddd2c(s32 a, s32 b);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020ec190(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_01ffdb08(s16 a);
extern s32 func_02044d54(s16 a);
extern s32 func_02028148(s32 a);
extern void func_020be988(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e4d34(void);
extern void func_020bd8b8(s32 a, s32 b, s32 c);
extern void func_02042228(s32 a);
extern void func_020bc5bc(void);
extern void func_020bc940(s32 a, s32 b, s32 c, s32 d);
extern void func_020bc59c(void);
extern void func_020be95c(void);

void func_020ec6e8(s32 *param_1) {
    int iVar7;
    s32 sI;
    s32 bVar2;
    int iVar9;
    s32 iVar8;
    void *pv;
    Unk3 *pb = (Unk3 *) ((u8 *) param_1 + 0x1c70);

    switch (param_1[10]) {
        case 0: {
            u8 *gb;
            func_0212182c(param_1 + 11);
            gb = data_0215b8b4;
            gb = gb + 0x4000;
            if (((Obj *) gb)->unk_8b8 == 1) {
                u16 u1                       = ((Unk1 *) data_0214f728)->unk_01;
                u16 u0                       = *(u8 *) (data_0214f728 + 0);
                ((Unk2 *) param_1)->unk_1c18 = u0;
                ((Unk2 *) param_1)->unk_1c1a = u1;
                param_1[10]                  = 3;
                return;
            }
            if (((Obj *) gb)->unk_860 == 0) {
                return;
            }
        }
            iVar7      = func_020ef1bc(2, data_0214f728[0], data_0214f728[1]);
            param_1[4] = -1;
            param_1[5] = -1;
            param_1[6] = -1;
            if ((((Unk1 *) data_0214f728)->unk_02 & 2) == 0) {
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
            iVar7      = func_021217f8(param_1 + 11, param_1[4]);
            param_1[3] = iVar7;
            if (0 > param_1[3]) {
                return;
            }
            iVar7 = func_021217cc(param_1 + 11, param_1[4]);
            iVar8 = func_020ed814(param_1, iVar7);
            if (iVar8 == 0) {
                return;
            }
            func_020ef81c(2, (u16) (iVar7 + data_02130c6c[param_1[5]]), 1, 1);
            func_020ef81c(2, (u16) (iVar7 + data_02130c64[param_1[5]]), 1, 1);
            func_020ef81c(2, (u16) (iVar7 + data_02130c5c[param_1[5]]), 1, 1);
            param_1[10] = 1;
            func_020e5890(0);
            pb->unk_0c = (s16) param_1[0x1d];
            return;
        L2f8:
            if (param_1[6] < 0) {
                return;
            }
            iVar7      = func_021217f8(param_1 + 11, param_1[6]);
            param_1[3] = iVar7;
            if (param_1[3] < 0) {
                return;
            }
            iVar7 = func_021217cc(param_1 + 11, param_1[6]);
            func_021189f0(24);
            iVar8 = (s32) func_020efc60(2, 17);
            func_020efc38(2, iVar7 + 12, (u32) iVar8);
            pb->unk_0c  = (s16) param_1[0x1d];
            param_1[10] = 1;
            func_020e5890(0);
            return;
        case 1:
            param_1[2] = param_1[2] + 1;
            if (param_1[2] <= 10) {
                return;
            }
            if (0 > param_1[4]) {
                goto C1B;
            }
            iVar9 = func_021217cc(param_1 + 11, param_1[4]);
            func_020ef81c(2, (u16) (iVar9 + data_02130c6c[param_1[5]]), 0, 0);
            func_020ef81c(2, (u16) (iVar9 + data_02130c64[param_1[5]]), 0, 0);
            func_020ef81c(2, (u16) (iVar9 + data_02130c5c[param_1[5]]), 0, 0);
            param_1[2]  = 0;
            param_1[10] = 0;
            func_020e5890(1);
            return;
        C1B:
            if (param_1[6] < 0) {
                return;
            }
            iVar9 = func_021217cc(param_1 + 11, param_1[6]);
            iVar8 = (s32) func_020efc60(2, 18);
            func_020efc38(2, iVar9 + 12, (u32) iVar8);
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
                Unk4 *pe = (Unk4 *) (((u8 *) param_1 + 148) + (iVar7 << 5));
                pv       = func_020d9418(2, 0, *(u16 *) ((int) (u8 *) pe + 6), 2);
                func_020dddd4(0, param_1[8], 11);
                iVar8 = func_020efc88(2);
                func_020dd2e8(0, iVar8, param_1[8], 11, pv);
                pv = func_020d9418(2, 0, pe->unk_06, 0);
                func_020ddd2c(0, 24);
                iVar9 = func_020efc88(2);
                func_020ddbc4(0, iVar9, 24, 10, pv);
                func_020ec190(5, 2, 83, pe->unk_08, 11);
            }
            param_1[2]  = 0;
            param_1[10] = 4;
            return;
        case 3: {
            u8 *gb = data_0215b8b4;
            gb += 0x4000;
            if (((Obj *) gb)->unk_8bc != 1) {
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
            iVar8 = func_02044d54(sI);
            if (iVar8 != 0) {
                goto L618;
            }
            iVar7 = func_02028148(iVar7);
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
            func_020be988(0, 0x4b0, 0, 0, 0);
            return;
        L658:
            func_020e4d34();
            return;
        case 4:
            param_1[7] = param_1[7] + 0x20;
            func_020ef81c(2, 0x18, (s16) param_1[7], 0);
            func_020ef81c(2, 0x52, (s16) param_1[7], 0);
            func_020ef81c(2, 0x53, (s16) param_1[7], 0);
            if (param_1[7] <= 0) {
                return;
            }
            param_1[7]  = 0;
            param_1[10] = 5;
            func_020e5890(1);
            return;
        case 5: {
            u8 *gb = data_0215b8b4;
            gb += 0x4000;
            if (((Obj *) gb)->unk_8bc != 1) {
                return;
            }
        }
            func_020e5890(0);
            param_1[10] = 6;
            return;
        case 6:
            param_1[7] = param_1[7] - 0x20;
            func_020ef81c(2, 0x18, (s16) param_1[7], 0);
            func_020ef81c(2, 0x52, (s16) param_1[7], 0);
            func_020ef81c(2, 0x53, (s16) param_1[7], 0);
            if (-255 > param_1[7]) {
                param_1[7]  = -255;
                param_1[10] = 7;
            }
            return;
        case 7:
            func_020e5890(1);
            param_1[10] = 0;
            return;
        case 8:
            if (((Unk5 *) data_0215b864)->unk_6c != 2) {
                return;
            }
            func_020bd8b8(0, 0, 0);
            for (iVar9 = 0; iVar9 < 3; iVar9++) {
                func_02042228((s8) iVar9);
                func_020bd8b8(1, (u16) (s16) iVar9, 0);
            }
            func_020bc5bc();
            func_020bc940(0, 0, 0, 1);
            for (iVar8 = 0; 3 > iVar8; iVar8++) {
                func_020bc940(1, (u16) (s16) iVar8, 0, 1);
            }
            func_020bc59c();
            param_1[10] = 9;
            func_020be95c();
            return;
        case 9:
            if (((Unk5 *) data_0215b864)->unk_a4 == 0) {
                return;
            }
            func_020e4d34();
        default:
            return;
    }
}
