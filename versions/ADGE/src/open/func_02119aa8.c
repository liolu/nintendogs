#include "m2c.h"
#include "globals.h"

typedef struct {
    s16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
    u8 unk_0a[0x2];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x6];
    s16 unk_0e;
} Obj;

extern void *data_0215a04c;
extern void *data_0215a044;
extern void *data_0214d750;

s32 func_01ffdb08(s32);
s32 func_0202816c(s32);
s32 func_020d00dc(void *, s32, s32);
s32 func_02119da8(s32, s32, s32);
s32 func_020ceeac(s32);
void func_02027bcc(s32, u16);
s32 func_020d0010(s32, s32, s32, s32);
s32 func_020cd76c(s32, s32, s32, s32, s32, s32);
s32 func_020cfa30(s32, s32, s32);
s32 func_02028174(s32);

void func_02119aa8(s32 arg0, Unk1 *arg1) {
    s32 h;
    void *p;
    s16 f4;
    s16 mode;
    s16 idx;
    s16 v;

    h    = func_01ffdb08(((Obj *) data_0215a04c)->unk_0e);
    p    = (void *) func_0202816c(h);
    f4   = arg1->unk_04;
    mode = ((Unk2 *) data_0215a044)->unk_00;
    v    = mode;
    switch (mode) {
        case 0:
            break;
        case 1:
            if (f4 >= 1 && f4 <= 3) {
                v = 2;
            }
            break;
        case 2:
            if (f4 >= 1 && f4 <= 3) {
                v = 3;
            } else {
                v = 1;
            }
            break;
        case 3:
            if (f4 >= 1 && f4 <= 3) {
                v = 4;
            } else {
                v = 2;
            }
            break;
        case 4:
            if (f4 >= 1 && f4 <= 3) {
                v = 5;
            } else {
                v = 3;
            }
            break;
        case 5:
            if (f4 < 1 || f4 > 3) {
                v = 4;
            }
            break;
    }
    if (v != mode) {
        func_020d00dc(p, ((Obj *) data_0215a04c)->unk_06, v);
    }
    func_020ceeac(func_02119da8(((Obj *) data_0215a04c)->unk_06, ((Unk2 *) data_0215a044)->unk_00, f4));
    idx = f4 - 1;
    if (idx < 0 || idx >= 3) {
        idx = 3;
    }
    func_02027bcc(h, data_02134e70[idx]);
    func_020d0010((s32) p, ((Obj *) data_0215a04c)->unk_06, ((Unk2 *) data_0215a044)->unk_00, f4);
    switch (((Obj *) data_0215a04c)->unk_06) {
        case 0:
            func_020cd76c((s32) p, ((Obj *) data_0215a04c)->unk_06, ((Unk2 *) data_0215a044)->unk_00, f4,
                          arg1->unk_08, 0);
            break;
        case 1:
            func_020cd76c((s32) p, ((Obj *) data_0215a04c)->unk_06, ((Unk2 *) data_0215a044)->unk_00, f4,
                          arg1->unk_0e, arg1->unk_0c);
            break;
        case 2:
            func_020cd76c((s32) p, ((Obj *) data_0215a04c)->unk_06, ((Unk2 *) data_0215a044)->unk_00, f4,
                          arg1->unk_10, 0);
            break;
    }
    func_020cfa30((s32) p, (s32) data_0214d750 + 0x1c, (s32) data_0214d750 + 0x2c);
func_02128174:;
    func_02028174(h);
}
