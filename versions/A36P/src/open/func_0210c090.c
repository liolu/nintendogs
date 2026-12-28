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
s32 func_02112320(s32 a, s32 b, s32 c);
s32 func_02112458(s32 a, s32 b, s32 c, s32 d);
void func_0210cf70(void *p, s32 a, s32 b);
void func_0210d860(void *p, s32 a, s32 b);
void func_0210ce80(void *p);
void func_0210d080(void *p);
void func_021044cc(void);
void func_021044dc(void);
void func_021044ec(void);
void func_0210450c(void);
void func_0210451c(void);
void func_02112978(s32 a, s32 b, s32 c, s32 d);
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
s32 func_020ab3f0(void);
void func_020fc084(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112c20(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fbf18(s32, void *, u16, s32, s32);
void func_020fc114(s32, void *, s32, s32);
void func_0210c090(Unk1 *arg0, s32 arg1, s32 arg2) {
    s32 idx;
    Obj *q;
    s32 v;
    u8 *e;
    s32 i;

    q   = (Obj *) ((u8 *) (u8 *) arg0 + 0x1C5C);
    idx = func_02112320(2, arg1, arg2);
    if (idx < 0) {
        return;
    }
    if (idx > 0x38) {
        return;
    }
    switch (q->unk_00) {
        case 0:
            arg0->unk_0c = data_021498d4[idx];
            break;
        case 1:
            arg0->unk_0c = data_021497f4[idx];
            break;
        case 2:
            arg0->unk_0c = data_02149864[idx];
            break;
        default:
            arg0->unk_0c = data_021498d4[idx];
            break;
    }
    arg0->unk_08 = idx;

    switch (idx) {
        case 3:
            if (arg0->unk_30 != 0) {
                func_0210cf70(arg0, arg0->unk_08, 1);
                v = arg0->unk_08;
                e = (u8 *) (u8 *) arg0 + 0x38;
                for (i = 0; i < 0xA; i++, e += 4) {
                    if (((Unk2 *) e)->unk_02 == 0) {
                        *(s16 *) e           = v;
                        ((Unk2 *) e)->unk_02 = 5;
                        break;
                    }
                }
                func_021044ec();
                arg0->unk_30                = arg0->unk_30 - 1;
                data_021483d8[arg0->unk_30] = 0;
                func_0210d080(arg0);
            } else {
                func_021044dc();
            }
            break;
        case 0x34:
            func_0210d860(arg0, 3, 1);
            break;
        case 0x33:
            func_021044cc();
            break;
        case 0x35:
            func_0210d860(arg0, 5, 1);
            break;
        case 0x36:
            func_0210d860(arg0, 6, 1);
            break;
        case 0x37:
            func_0210d860(arg0, 7, 1);
            break;
        case 1:
            if (arg0->unk_864 == 0) {
                arg0->unk_864 = 1;
                func_0210cf70(arg0, 1, 1);
                if (arg0->unk_868 != 0) {
                    arg0->unk_868 = 0;
                    func_0210cf70(arg0, 0, 0);
                }
                func_0210d860(arg0, 1, 1);
            } else {
                arg0->unk_864 = 0;
                func_0210cf70(arg0, 1, 0);
                func_0210d860(arg0, 0, 1);
            }
            break;
        case 0:
            if (arg0->unk_868 != 0) {
                arg0->unk_868 = 0;
                func_0210cf70(arg0, 0, 0);
                func_0210d860(arg0, 0, 1);
            } else {
                arg0->unk_868 = 1;
                func_0210cf70(arg0, 0, 1);
                func_0210d860(arg0, 2, 1);
                if (arg0->unk_864 != 0) {
                    arg0->unk_864 = 0;
                    func_0210cf70(arg0, 1, 0);
                }
            }
            break;
        case 0x31:
        case 0x32:
        case 0x38:
            break;
        default:
            func_0210ce80(arg0);
            if (arg0->unk_864 != 0) {
                arg0->unk_864 = 0;
                func_0210d860(arg0, 0, 1);
                func_0210cf70(arg0, 1, 0);
            }
            break;
    }

    if (q->unk_08 != 0) {
        switch (idx) {
            case 0x31:
                func_0210450c();
                arg0->unk_00 = 2;
                func_02112978(2, 5, 2, 2);
                func_02112978(2, 7, 2, 2);
                arg0->unk_870 = 5;
                return;
            case 0x32:
                func_0210451c();
                arg0->unk_00 = 3;
                func_02112978(2, 6, 2, 2);
                func_02112978(2, 8, 2, 2);
                arg0->unk_870 = 5;
                return;
        }
    } else {
        if (func_02112458(2, 0x38, arg1, arg2) != 0x38) {
            return;
        }
        func_0210451c();
        arg0->unk_00 = 3;
        func_02112978(2, 9, 2, 2);
        func_02112978(2, 0xA, 2, 2);
        arg0->unk_870 = 5;
    }
}
