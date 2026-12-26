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
s32 func_020eb5a4(s32 a, s32 b, s32 c);
s32 func_020eb6cc(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc(void *p, s32 a, s32 b);
void func_020e6dbc(void *p, s32 a, s32 b);
void func_020e63dc(void *p);
void func_020e65dc(void *p);
void func_020ddc28(void);
void func_020ddc38(void);
void func_020ddc48(void);
void func_020ddc68(void);
void func_020ddc78(void);
void func_020ebbdc(s32 a, s32 b, s32 c, s32 d);
extern u16 data_02144f68[];
s32 func_020e7ec4(s32, void *);
void func_020ec2f4(s32, s32);
void func_020ec328(s32, s32);
void func_020ec134(s32, s32);
void func_020ec0d8(s32, s32);
s32 func_02114a1c(void);
void func_020d5bb4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ebe84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d5a48(s32, void *, u16, s32, s32);
void func_020d5c44(s32, void *, s32, s32);
void func_020e55ec(Unk1 *arg0, s32 arg1, s32 arg2) {
    s32 idx;
    Obj *q;
    s32 v;
    u8 *e;
    s32 i;

    q   = (Obj *) ((u8 *) (u8 *) arg0 + 0x1C5C);
    idx = func_020eb5a4(2, arg1, arg2);
    if (idx < 0) {
        return;
    }
    if (idx > 0x38) {
        return;
    }
    switch (q->unk_00) {
        case 0:
            arg0->unk_0c = data_021463bc[idx];
            break;
        case 1:
            arg0->unk_0c = data_021462dc[idx];
            break;
        case 2:
            arg0->unk_0c = data_0214634c[idx];
            break;
        default:
            arg0->unk_0c = data_021463bc[idx];
            break;
    }
    arg0->unk_08 = idx;

    switch (idx) {
        case 3:
            if (arg0->unk_30 != 0) {
                func_020e64cc(arg0, arg0->unk_08, 1);
                v = arg0->unk_08;
                e = (u8 *) (u8 *) arg0 + 0x38;
                for (i = 0; i < 0xA; i++, e += 4) {
                    if (((Unk2 *) e)->unk_02 == 0) {
                        *(s16 *) e       = v;
                        ((Unk2 *) e)->unk_02 = 5;
                        break;
                    }
                }
                func_020ddc48();
                arg0->unk_30                = arg0->unk_30 - 1;
                data_02144f68[arg0->unk_30] = 0;
                func_020e65dc(arg0);
            } else {
                func_020ddc38();
            }
            break;
        case 0x34:
            func_020e6dbc(arg0, 3, 1);
            break;
        case 0x33:
            func_020ddc28();
            break;
        case 0x35:
            func_020e6dbc(arg0, 5, 1);
            break;
        case 0x36:
            func_020e6dbc(arg0, 6, 1);
            break;
        case 0x37:
            func_020e6dbc(arg0, 7, 1);
            break;
        case 1:
            if (arg0->unk_864 == 0) {
                arg0->unk_864 = 1;
                func_020e64cc(arg0, 1, 1);
                if (arg0->unk_868 != 0) {
                    arg0->unk_868 = 0;
                    func_020e64cc(arg0, 0, 0);
                }
                func_020e6dbc(arg0, 1, 1);
            } else {
                arg0->unk_864 = 0;
                func_020e64cc(arg0, 1, 0);
                func_020e6dbc(arg0, 0, 1);
            }
            break;
        case 0:
            if (arg0->unk_868 != 0) {
                arg0->unk_868 = 0;
                func_020e64cc(arg0, 0, 0);
                func_020e6dbc(arg0, 0, 1);
            } else {
                arg0->unk_868 = 1;
                func_020e64cc(arg0, 0, 1);
                func_020e6dbc(arg0, 2, 1);
                if (arg0->unk_864 != 0) {
                    arg0->unk_864 = 0;
                    func_020e64cc(arg0, 1, 0);
                }
            }
            break;
        case 0x31:
        case 0x32:
        case 0x38:
            break;
        default:
            func_020e63dc(arg0);
            if (arg0->unk_864 != 0) {
                arg0->unk_864 = 0;
                func_020e6dbc(arg0, 0, 1);
                func_020e64cc(arg0, 1, 0);
            }
            break;
    }

    if (q->unk_08 != 0) {
        switch (idx) {
            case 0x31:
                func_020ddc68();
                arg0->unk_00 = 2;
                func_020ebbdc(2, 5, 2, 2);
                func_020ebbdc(2, 7, 2, 2);
                arg0->unk_870 = 5;
                return;
            case 0x32:
                func_020ddc78();
                arg0->unk_00 = 3;
                func_020ebbdc(2, 6, 2, 2);
                func_020ebbdc(2, 8, 2, 2);
                arg0->unk_870 = 5;
                return;
        }
    } else {
        if (func_020eb6cc(2, 0x38, arg1, arg2) != 0x38) {
            return;
        }
        func_020ddc78();
        arg0->unk_00 = 3;
        func_020ebbdc(2, 9, 2, 2);
        func_020ebbdc(2, 0xA, 2, 2);
        arg0->unk_870 = 5;
    }
}
