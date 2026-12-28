#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u16 unk_0c;
    u8 unk_0e[0x22];
    u16 unk_30;
    u8 unk_32[0x832];
    s32 unk_864;
    s32 unk_868;
    u8 unk_86c[0x4];
    s32 unk_870;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;
s32 func_0211c1a4(s32 a, s32 b, s32 c);
s32 func_0211c2cc(s32 a, s32 b, s32 c, s32 d);
void func_021170cc(void *p, s32 a, s32 b);
void func_021179bc(void *p, s32 a, s32 b);
void func_02116fdc(void *p);
void func_021171dc(void *p);
void func_0210e828(void);
void func_0210e838(void);
void func_0210e848(void);
void func_0210e868(void);
void func_0210e878(void);
void func_0211c7dc(s32 a, s32 b, s32 c, s32 d);
s32 func_02118ac4(s32, void *);
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
s32 func_020dc900(void);
void func_021067b4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_0211ca84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02106648(s32, void *, u16, s32, s32);
void func_02106844(s32, void *, s32, s32);
void func_021161ec(Unk1 *arg0, s32 arg1, s32 arg2) {
    s32 idx;
    Obj *q;
    s32 v;
    u8 *e;
    s32 i;

    q   = (Obj *) ((u8 *) (u8 *) arg0 + 0x1C5C);
    idx = func_0211c1a4(2, arg1, arg2);
    if (idx < 0) {
        return;
    }
    if (idx > 0x38) {
        return;
    }
    switch (q->unk_00) {
        case 0:
            arg0->unk_0c = data_02149474[idx];
            break;
        case 1:
            arg0->unk_0c = data_02149394[idx];
            break;
        case 2:
            arg0->unk_0c = data_02149404[idx];
            break;
        default:
            arg0->unk_0c = data_02149474[idx];
            break;
    }
    arg0->unk_08 = idx;

    switch (idx) {
        case 3:
            if (arg0->unk_30 != 0) {
                func_021170cc(arg0, arg0->unk_08, 1);
                v = arg0->unk_08;
                e = (u8 *) (u8 *) arg0 + 0x38;
                for (i = 0; i < 0xA; i++, e += 4) {
                    if (((Unk2 *) e)->unk_02 == 0) {
                        *(s16 *) e           = v;
                        ((Unk2 *) e)->unk_02 = 5;
                        break;
                    }
                }
                func_0210e848();
                arg0->unk_30                = arg0->unk_30 - 1;
                data_02148020[arg0->unk_30] = 0;
                func_021171dc(arg0);
            } else {
                func_0210e838();
            }
            break;
        case 0x34:
            func_021179bc(arg0, 3, 1);
            break;
        case 0x33:
            func_0210e828();
            break;
        case 0x35:
            func_021179bc(arg0, 5, 1);
            break;
        case 0x36:
            func_021179bc(arg0, 6, 1);
            break;
        case 0x37:
            func_021179bc(arg0, 7, 1);
            break;
        case 1:
            if (arg0->unk_864 == 0) {
                arg0->unk_864 = 1;
                func_021170cc(arg0, 1, 1);
                if (arg0->unk_868 != 0) {
                    arg0->unk_868 = 0;
                    func_021170cc(arg0, 0, 0);
                }
                func_021179bc(arg0, 1, 1);
            } else {
                arg0->unk_864 = 0;
                func_021170cc(arg0, 1, 0);
                func_021179bc(arg0, 0, 1);
            }
            break;
        case 0:
            if (arg0->unk_868 != 0) {
                arg0->unk_868 = 0;
                func_021170cc(arg0, 0, 0);
                func_021179bc(arg0, 0, 1);
            } else {
                arg0->unk_868 = 1;
                func_021170cc(arg0, 0, 1);
                func_021179bc(arg0, 2, 1);
                if (arg0->unk_864 != 0) {
                    arg0->unk_864 = 0;
                    func_021170cc(arg0, 1, 0);
                }
            }
            break;
        case 0x31:
        case 0x32:
        case 0x38:
            break;
        default:
            func_02116fdc(arg0);
            if (arg0->unk_864 != 0) {
                arg0->unk_864 = 0;
                func_021179bc(arg0, 0, 1);
                func_021170cc(arg0, 1, 0);
            }
            break;
    }

    if (q->unk_08 != 0) {
        switch (idx) {
            case 0x31:
                func_0210e868();
                arg0->unk_00 = 2;
                func_0211c7dc(2, 5, 2, 2);
                func_0211c7dc(2, 7, 2, 2);
                arg0->unk_870 = 5;
                return;
            case 0x32:
                func_0210e878();
                arg0->unk_00 = 3;
                func_0211c7dc(2, 6, 2, 2);
                func_0211c7dc(2, 8, 2, 2);
                arg0->unk_870 = 5;
                return;
        }
    } else {
        if (func_0211c2cc(2, 0x38, arg1, arg2) != 0x38) {
            return;
        }
        func_0210e878();
        arg0->unk_00 = 3;
        func_0211c7dc(2, 9, 2, 2);
        func_0211c7dc(2, 0xA, 2, 2);
        arg0->unk_870 = 5;
    }
}
