/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u8 unk_11e[0x36a];
    s32 unk_488;
} Unk3;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    s16 unk_86;
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x4];
    s32 unk_54;
    s32 unk_58;
    u8 unk_5c[0x4];
    s32 unk_60;
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Obj;

extern u8 *data_0215a064;
extern u8 data_02150e58[];
void func_ov005_0215bac8(void *, s32, s32);
s32 func_02028120(void *);
void func_0203e5e8(void *, s32);
void func_ov005_0215bc8c(void *, s32);
void func_02027ed0(void *, s32, s32);
void func_01ff832c(s32, s32 *, void *, void *);

void func_ov005_0215ab98(Unk3 *arg0, s32 arg1, s32 arg2) {
    Obj *p;
    s32 a;
    s32 b;
    s32 sp[6];
    s32 r4;
    s32 t;
    u16 w;

    p = (Obj *) data_0215a064;
    if ((p->unk_84 & 1) != 0) {
        b = p->unk_98;
        if (b <= 0) {
            b = -b;
        }
        a = p->unk_94;
        if (a <= 0) {
            a = -a;
        }
        if (a + b > 10) {
            func_02027ed0(arg0, 5, 0x1E);
        } else {
            func_02027ed0(arg0, 5, -10);
        }
    }
    func_ov005_0215bac8(arg0, arg1, arg2);
    sp[0] = ((Unk1 *) data_02150e58)->unk_4c;
    sp[1] = ((Unk1 *) data_02150e58)->unk_58;
    sp[2] = ((Unk1 *) data_02150e58)->unk_64;
    sp[3] = ((Unk1 *) data_02150e58)->unk_54;
    sp[4] = ((Unk1 *) data_02150e58)->unk_60;
    sp[5] = ((Unk1 *) data_02150e58)->unk_6c;
    r4    = ((Unk2 *) data_0215a064)->unk_86;
    t     = func_02028120(arg0);
    t     = t * ((0x28 - r4) >> 3);
    func_01ff832c(t, sp, (u8 *) (u8 *) arg0 + 0x2A0, (u8 *) (u8 *) arg0 + 0x3B4);
    r4 = ((Unk2 *) data_0215a064)->unk_88;
    t  = func_02028120(arg0);
    t  = t * ((10 - r4) >> 3);
    func_01ff832c(t, &sp[3], (u8 *) (u8 *) arg0 + 0x3B4, (u8 *) (u8 *) arg0 + 0x3B4);
    arg0->unk_488 = arg0->unk_488 + 1;
    w                              = arg0->unk_11c;
    if (w > 0x14) {
        if ((((Unk2 *) data_0215a064)->unk_84 & 1) != 0) {
            func_0203e5e8(arg0, 0x43D);
            return;
        }
        func_0203e5e8(arg0, 0x440);
        return;
    }
    if ((((Unk2 *) data_0215a064)->unk_84 & 2) == 0) {
        if (w <= 1) {
            return;
        }
    }
    func_ov005_0215bc8c(arg0, 1);
}
