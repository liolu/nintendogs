/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020a73b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02138a70[];
extern u16 data_02138a68[];
extern u16 data_02138a60[];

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

extern u8 *data_0215ec98;
extern u8 data_0215ae70[];
extern u8 *data_0215c66c;

extern void func_02123348(void *p);
extern s32 func_0211486c(s32 a, s32 b, s32 c);
extern s32 func_02123314(void *p, s32 b);
extern s32 func_021232e8(void *p, s32 b);
extern s32 func_02112ec4(s32 *p, s32 b);
extern void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
extern void func_02109b4c(s32 a);
extern void func_020a2c48(s32 a);
extern u32 func_02115310(s32 a, s32 b);
extern void func_021152e8(s32 a, s32 b, u32 c);
extern void *func_020fd9b0(s32 a, s32 b, u32 c, s32 d);
extern void func_02102154(s32 a, s32 b, s32 c);
extern s32 func_02115338(s32 a);
extern void func_02101668(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_021020ac(s32 a, s32 b);
extern void func_02101f44(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_02111840(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_01ffd77c(s16 a);
extern s32 func_0203fdb4(s16 a);
extern s32 func_020231a8(s32 a);
extern void func_02098ce8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02108ff0(void);
extern void func_02097c18(s32 a, s32 b, s32 c);
extern void func_0203d288(s32 a);
extern void func_0209691c(void);
extern void func_02096ca0(s32 a, s32 b, s32 c, s32 d);
extern void func_020968fc(void);
extern void func_02098cbc(void);

void func_02111d98(s32 *param_1) {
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
            func_02123348(param_1 + 11);
            gb = data_0215ec98;
            gb = gb + 0x4000;
            if (((Obj *) gb)->unk_8b8 == 1) {
                u16 u1                       = ((Unk1 *) data_0215ae70)->unk_01;
                u16 u0                       = *(u8 *) (data_0215ae70 + 0);
                ((Unk2 *) param_1)->unk_1c18 = u0;
                ((Unk2 *) param_1)->unk_1c1a = u1;
                param_1[10]                  = 3;
                return;
            }
            if (((Obj *) gb)->unk_860 == 0) {
                return;
            }
        }
            iVar7      = func_0211486c(2, data_0215ae70[0], data_0215ae70[1]);
            param_1[4] = -1;
            param_1[5] = -1;
            param_1[6] = -1;
            if ((((Unk1 *) data_0215ae70)->unk_02 & 2) == 0) {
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
            iVar7      = func_02123314(param_1 + 11, param_1[4]);
            param_1[3] = iVar7;
            if (0 > param_1[3]) {
                return;
            }
            iVar7 = func_021232e8(param_1 + 11, param_1[4]);
            iVar8 = func_02112ec4(param_1, iVar7);
            if (iVar8 == 0) {
                return;
            }
            func_02114ecc(2, (u16) (iVar7 + data_02138a70[param_1[5]]), 1, 1);
            func_02114ecc(2, (u16) (iVar7 + data_02138a68[param_1[5]]), 1, 1);
            func_02114ecc(2, (u16) (iVar7 + data_02138a60[param_1[5]]), 1, 1);
            param_1[10] = 1;
            func_02109b4c(0);
            pb->unk_0c = (s16) param_1[0x1d];
            return;
        L2f8:
            if (param_1[6] < 0) {
                return;
            }
            iVar7      = func_02123314(param_1 + 11, param_1[6]);
            param_1[3] = iVar7;
            if (param_1[3] < 0) {
                return;
            }
            iVar7 = func_021232e8(param_1 + 11, param_1[6]);
            func_020a2c48(24);
            iVar8 = (s32) func_02115310(2, 17);
            func_021152e8(2, iVar7 + 12, (u32) iVar8);
            pb->unk_0c  = (s16) param_1[0x1d];
            param_1[10] = 1;
            func_02109b4c(0);
            return;
        case 1:
            param_1[2] = param_1[2] + 1;
            if (param_1[2] <= 10) {
                return;
            }
            if (0 > param_1[4]) {
                goto C1B;
            }
            iVar9 = func_021232e8(param_1 + 11, param_1[4]);
            func_02114ecc(2, (u16) (iVar9 + data_02138a70[param_1[5]]), 0, 0);
            func_02114ecc(2, (u16) (iVar9 + data_02138a68[param_1[5]]), 0, 0);
            func_02114ecc(2, (u16) (iVar9 + data_02138a60[param_1[5]]), 0, 0);
            param_1[2]  = 0;
            param_1[10] = 0;
            func_02109b4c(1);
            return;
        C1B:
            if (param_1[6] < 0) {
                return;
            }
            iVar9 = func_021232e8(param_1 + 11, param_1[6]);
            iVar8 = (s32) func_02115310(2, 18);
            func_021152e8(2, iVar9 + 12, (u32) iVar8);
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
                pv       = func_020fd9b0(2, 0, *(u16 *) ((int) (u8 *) pe + 6), 2);
                func_02102154(0, param_1[8], 11);
                iVar8 = func_02115338(2);
                func_02101668(0, iVar8, param_1[8], 11, pv);
                pv = func_020fd9b0(2, 0, pe->unk_06, 0);
                func_021020ac(0, 24);
                iVar9 = func_02115338(2);
                func_02101f44(0, iVar9, 24, 10, pv);
                func_02111840(5, 2, 83, pe->unk_08, 11);
            }
            param_1[2]  = 0;
            param_1[10] = 4;
            return;
        case 3: {
            u8 *gb = data_0215ec98;
            gb += 0x4000;
            if (((Obj *) gb)->unk_8bc != 1) {
                return;
            }
        }
            bVar2 = 0;
            sI    = 0;
        L5d0:
            iVar7 = func_01ffd77c(sI);
            if (iVar7 == 0) {
                goto L618;
            }
            iVar8 = func_0203fdb4(sI);
            if (iVar8 != 0) {
                goto L618;
            }
            iVar7 = func_020231a8(iVar7);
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
            func_02098ce8(0, 0x4b0, 0, 0, 0);
            return;
        L658:
            func_02108ff0();
            return;
        case 4:
            param_1[7] = param_1[7] + 0x20;
            func_02114ecc(2, 0x18, (s16) param_1[7], 0);
            func_02114ecc(2, 0x52, (s16) param_1[7], 0);
            func_02114ecc(2, 0x53, (s16) param_1[7], 0);
            if (param_1[7] <= 0) {
                return;
            }
            param_1[7]  = 0;
            param_1[10] = 5;
            func_02109b4c(1);
            return;
        case 5: {
            u8 *gb = data_0215ec98;
            gb += 0x4000;
            if (((Obj *) gb)->unk_8bc != 1) {
                return;
            }
        }
            func_02109b4c(0);
            param_1[10] = 6;
            return;
        case 6:
            param_1[7] = param_1[7] - 0x20;
            func_02114ecc(2, 0x18, (s16) param_1[7], 0);
            func_02114ecc(2, 0x52, (s16) param_1[7], 0);
            func_02114ecc(2, 0x53, (s16) param_1[7], 0);
            if (-255 > param_1[7]) {
                param_1[7]  = -255;
                param_1[10] = 7;
            }
            return;
        case 7:
            func_02109b4c(1);
            param_1[10] = 0;
            return;
        case 8:
            if (((Unk5 *) data_0215c66c)->unk_6c != 2) {
                return;
            }
            func_02097c18(0, 0, 0);
            for (iVar9 = 0; iVar9 < 3; iVar9++) {
                func_0203d288((s8) iVar9);
                func_02097c18(1, (u16) (s16) iVar9, 0);
            }
            func_0209691c();
            func_02096ca0(0, 0, 0, 1);
            for (iVar8 = 0; 3 > iVar8; iVar8++) {
                func_02096ca0(1, (u16) (s16) iVar8, 0, 1);
            }
            func_020968fc();
            param_1[10] = 9;
            func_02098cbc();
            return;
        case 9:
            if (((Unk5 *) data_0215c66c)->unk_a4 == 0) {
                return;
            }
            func_02108ff0();
        default:
            return;
    }
}
