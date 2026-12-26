/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u8 unk_11e[0xa];
    u16 unk_128;
    u8 unk_12a[0x35e];
    s32 unk_488;
} Unk3;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x86];
    s16 unk_86;
    s16 unk_88;
} Unk1;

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
} Obj;

extern u8 *data_0215a064;
extern u8 data_02150e58[];
s32 func_02028120(void *);
void func_ov005_0215e288(void *, void *, s32, s32, s32);
s32 func_ov005_0215e07c(void *, s32, s32, s32);
void func_0203e5e8(void *, s32);
void func_ov005_0215e51c(void *, s32);
void func_02027ed0(void *, s32, s32);
void func_02027b28(void *, s32);
void func_020396cc(void *);
void func_01ff832c(s32, s32 *, void *, void *);

void func_ov005_0215d77c(Unk3 *arg0) {
    s32 stk0;
    s32 arr[6];
    s32 r5;
    s32 t;
    s32 a;
    s32 b;
    Unk2 *p;
    u16 w;

    arr[0] = ((Obj *) data_02150e58)->unk_4c;
    arr[1] = ((Obj *) data_02150e58)->unk_58;
    arr[2] = ((Obj *) data_02150e58)->unk_64;
    arr[3] = ((Obj *) data_02150e58)->unk_54;
    arr[4] = ((Obj *) data_02150e58)->unk_60;
    arr[5] = ((Obj *) data_02150e58)->unk_6c;
    r5     = ((Unk1 *) data_0215a064)->unk_86;
    t      = func_02028120(arg0);
    t      = t * ((r5 - 0x3C) >> 3);
    func_01ff832c(t, &arr[3], (u8 *) (u8 *) arg0 + 0x2A0, (u8 *) (u8 *) arg0 + 0x3B4);
    r5 = ((Unk1 *) data_0215a064)->unk_88;
    t  = func_02028120(arg0);
    t  = t * ((10 - r5) >> 3);
    func_01ff832c(t, &arr[0], (u8 *) (u8 *) arg0 + 0x3B4, (u8 *) (u8 *) arg0 + 0x3B4);
    p = (Unk2 *) data_0215a064;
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
            func_02027ed0(arg0, 1, 0x1E);
            goto after_ab;
        }
        arg0->unk_128 = (u16) (arg0->unk_128 + 1);
        if (arg0->unk_128 >= 0x3C) {
            arg0->unk_128 = 0;
            func_02027b28(arg0, -20);
        }
        func_02027ed0(arg0, 1, -10);
    }
after_ab:
    stk0 = 0;
    func_ov005_0215e288(arg0, (u8 *) (u8 *) arg0 + 0x2DC, 0x668, 0, stk0);
    if (func_ov005_0215e07c(arg0, 0x3C, 0xC, 0) == 0) {
        func_020396cc(arg0);
    }
    arg0->unk_488 = arg0->unk_488 + 1;
    w                              = arg0->unk_11c;
    if (w > 0x14) {
        func_0203e5e8(arg0, 0x451);
        return;
    }
    func_ov005_0215e51c(arg0, 1);
}
