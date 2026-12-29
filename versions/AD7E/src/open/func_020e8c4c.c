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
s32 func_020ef1bc(s32 a, s32 b, s32 c);
s32 func_020ef2f4(s32 a, s32 b, s32 c, s32 d);
void func_020e9f20(void *p, s32 a, s32 b);
void func_020ea7c0(void *p, s32 a, s32 b);
void func_020e9d9c(void *p);
void func_020ea03c(void *p);
void func_020e0f30(void);
void func_020e0f40(void);
void func_020e0f50(void);
void func_020e0f70(void);
void func_020e0f80(void);
void func_020ef81c(s32 a, s32 b, s32 c, s32 d);
s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
s32 func_020c85ec(void);
void func_020d8ba4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020efa94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d8a38(s32, void *, u16, s32, s32);
void func_020d8c34(s32, void *, s32, s32);
void func_020e8c4c(Unk1 *arg0, s32 arg1, s32 arg2) {
    s32 idx;
    Obj *q;
    s32 v;
    u8 *e;
    s32 i;

    q   = (Obj *) ((u8 *) (u8 *) arg0 + 0x1C5C);
    idx = func_020ef1bc(2, arg1, arg2);
    if (idx < 0) {
        return;
    }
    if (idx > 0x38) {
        return;
    }
    switch (q->unk_00) {
        case 0:
            arg0->unk_0c = data_0214707c[idx];
            break;
        case 1:
            arg0->unk_0c = data_02146f9c[idx];
            break;
        case 2:
            arg0->unk_0c = data_0214700c[idx];
            break;
        default:
            arg0->unk_0c = data_0214707c[idx];
            break;
    }
    arg0->unk_08 = idx;

    switch (idx) {
        case 3:
            if (arg0->unk_30 != 0) {
                func_020e9f20(arg0, arg0->unk_08, 1);
                v = arg0->unk_08;
                e = (u8 *) (u8 *) arg0 + 0x38;
                for (i = 0; i < 0xA; i++, e += 4) {
                    if (((Unk2 *) e)->unk_02 == 0) {
                        *(s16 *) e           = v;
                        ((Unk2 *) e)->unk_02 = 5;
                        break;
                    }
                }
                func_020e0f50();
                arg0->unk_30                = arg0->unk_30 - 1;
                data_02145b80[arg0->unk_30] = 0;
                func_020ea03c(arg0);
            } else {
                func_020e0f40();
            }
            break;
        case 0x34:
            func_020ea7c0(arg0, 1, 1);
            break;
        case 0x33:
            func_020e0f30();
            break;
        case 0x35:
            func_020ea7c0(arg0, 5, 1);
            break;
        case 0x36:
            func_020ea7c0(arg0, 6, 1);
            break;
        case 0x37:
            func_020ea7c0(arg0, 7, 1);
            break;
        case 1:
            if (arg0->unk_864 == 0) {
                arg0->unk_864 = 1;
                func_020e9f20(arg0, 1, 1);
                if (arg0->unk_868 != 0) {
                    arg0->unk_868 = 0;
                    func_020e9f20(arg0, 0, 0);
                }
                func_020ea7c0(arg0, 1, 1);
            } else {
                arg0->unk_864 = 0;
                func_020e9f20(arg0, 1, 0);
                func_020ea7c0(arg0, 0, 1);
            }
            break;
        case 0:
            if (arg0->unk_868 != 0) {
                arg0->unk_868 = 0;
                func_020e9f20(arg0, 0, 0);
                func_020ea7c0(arg0, 0, 1);
            } else {
                arg0->unk_868 = 1;
                func_020e9f20(arg0, 0, 1);
                func_020ea7c0(arg0, 2, 1);
                if (arg0->unk_864 != 0) {
                    arg0->unk_864 = 0;
                    func_020e9f20(arg0, 1, 0);
                }
            }
            break;
        case 0x31:
        case 0x32:
        case 0x38:
            break;
        default:
            func_020e9d9c(arg0);
            if (arg0->unk_864 != 0) {
                arg0->unk_864 = 0;
                func_020ea7c0(arg0, 0, 1);
                func_020e9f20(arg0, 1, 0);
            }
            break;
    }

    if (q->unk_08 != 0) {
        switch (idx) {
            case 0x31:
                func_020e0f70();
                arg0->unk_00 = 2;
                func_020ef81c(2, 5, 2, 2);
                func_020ef81c(2, 7, 2, 2);
                arg0->unk_870 = 5;
                return;
            case 0x32:
                func_020e0f80();
                arg0->unk_00 = 3;
                func_020ef81c(2, 6, 2, 2);
                func_020ef81c(2, 8, 2, 2);
                arg0->unk_870 = 5;
                return;
        }
    } else {
        if (func_020ef2f4(2, 0x38, arg1, arg2) != 0x38) {
            return;
        }
        func_020e0f80();
        arg0->unk_00 = 3;
        func_020ef81c(2, 9, 2, 2);
        func_020ef81c(2, 0xA, 2, 2);
        arg0->unk_870 = 5;
    }
}
