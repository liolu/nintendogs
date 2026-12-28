#include "m2c.h"

#include "globals.h"

extern u16 data_02132634[];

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

s32 func_01ffdb08(s32);
s32 func_0202817c(s32);
s32 func_02094fb8(void *, s32, s32);
s32 func_020b0930(s32, s32, s32);
s32 func_02093d88(s32);
void func_02027bdc(s32, u16);
s32 func_02094eec(s32, s32, s32, s32);
s32 func_02092648(s32, s32, s32, s32, s32, s32);
s32 func_0209490c(s32, s32, s32);
s32 func_02028184(s32);

void func_020b0630(s32 arg0, Unk1 *arg1) {
    s32 h;
    void *p;
    s16 f4;
    s16 mode;
    s16 idx;
    s16 v;

    h    = func_01ffdb08(((Obj *) data_02159290)->unk_0e);
    p    = (void *) func_0202817c(h);
    f4   = arg1->unk_04;
    mode = ((Unk2 *) data_02159288)->unk_00;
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
        func_02094fb8(p, ((Obj *) data_02159290)->unk_06, v);
    }
    func_02093d88(func_020b0930(((Obj *) data_02159290)->unk_06, ((Unk2 *) data_02159288)->unk_00, f4));
    idx = f4 - 1;
    if (idx < 0 || idx >= 3) {
        idx = 3;
    }
    func_02027bdc(h, data_02132634[idx]);
    func_02094eec((s32) p, ((Obj *) data_02159290)->unk_06, ((Unk2 *) data_02159288)->unk_00, f4);
    switch (((Obj *) data_02159290)->unk_06) {
        case 0:
            func_02092648((s32) p, ((Obj *) data_02159290)->unk_06, ((Unk2 *) data_02159288)->unk_00, f4, arg1->unk_08, 0);
            break;
        case 1:
            func_02092648((s32) p, ((Obj *) data_02159290)->unk_06, ((Unk2 *) data_02159288)->unk_00, f4, arg1->unk_0e,
                          arg1->unk_0c);
            break;
        case 2:
            func_02092648((s32) p, ((Obj *) data_02159290)->unk_06, ((Unk2 *) data_02159288)->unk_00, f4, arg1->unk_10, 0);
            break;
    }
    func_0209490c((s32) p, (s32) data_0214f050 + 0x1c, (s32) data_0214f050 + 0x2c);
func_02129afc:;
    func_02028184(h);
}
