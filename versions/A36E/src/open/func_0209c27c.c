#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x10];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;
extern u8 data_0215362c[];
extern u8 data_02153618[];
extern u8 data_02153508[];
void func_02070528(void *p, s32 a, s32 b);
void func_02070608(s32 a, s32 b, s32 c);
s32 func_020981b8(void);
void func_02072724(s32 a, s32 b);
s32 func_020981ec(s32 a);
s32 func_020982b8(s32 a);
void func_02072ab0(void *p, s32 a);
s32 _s32_div_f(s32 a, s32 b);
s32 func_0209c27c(s32 arg0, s32 arg1) {
    Unk2 *q = (Unk2 *) (data_0215362c);
    Obj *p  = (Obj *) (data_02153618);
    s32 h;

    if (arg0 == 0x1D) {
        goto common;
    }
    if (arg0 == 0x1E) {
        goto common;
    }
    if (arg0 == 0x1F) {
        if (p->unk_10 == 0) {
            return 0;
        }
        func_02070608(0x13, 0x40, 0);
        p->unk_10 = 0;
    common:
        h = ((Unk1 *) data_02153508)->unk_04;
        if (((Unk1 *) data_02153508)->unk_18 != 0x18) {
            func_020981b8();
        }
        func_02072724(arg0, h);
    } else {
        h = ((Unk1 *) data_02153508)->unk_00;
        func_020981ec(3);
        func_02072724(arg0, h);
        func_020982b8(4);
    }
    func_02072ab0((u8 *) p, arg0);
    func_02070528((u8 *) p, arg1, 0);
    p->unk_0c = 1;
    if (q->unk_00 != 0) {
        func_02070528((u8 *) q, _s32_div_f(q->unk_0c, p->unk_04), 0);
    }
    return 1;
}
