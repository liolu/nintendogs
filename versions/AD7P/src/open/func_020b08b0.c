#include "m2c.h"

#include "globals.h"

extern u16 data_02132edc[];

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
s32 func_020281ec(s32);
s32 func_02095208(void *, s32, s32);
s32 func_020b0bb0(s32, s32, s32);
s32 func_02093f3c(s32);
void func_02027c4c(s32, u16);
s32 func_0209513c(s32, s32, s32, s32);
s32 func_020927e4(s32, s32, s32, s32, s32, s32);
s32 func_02094b5c(s32, s32, s32);
s32 func_020281f4(s32);

void func_020b08b0(s32 arg0, Unk1 *arg1) {
    s32 h;
    void *p;
    s16 f4;
    s16 mode;
    s16 idx;
    s16 v;

    h    = func_01ffdb08(((Obj *) data_02159b14)->unk_0e);
    p    = (void *) func_020281ec(h);
    f4   = arg1->unk_04;
    mode = ((Unk2 *) data_02159b0c)->unk_00;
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
        func_02095208(p, ((Obj *) data_02159b14)->unk_06, v);
    }
    func_02093f3c(func_020b0bb0(((Obj *) data_02159b14)->unk_06, ((Unk2 *) data_02159b0c)->unk_00, f4));
    idx = f4 - 1;
    if (idx < 0 || idx >= 3) {
        idx = 3;
    }
    func_02027c4c(h, data_02132edc[idx]);
    func_0209513c((s32) p, ((Obj *) data_02159b14)->unk_06, ((Unk2 *) data_02159b0c)->unk_00, f4);
    switch (((Obj *) data_02159b14)->unk_06) {
        case 0:
            func_020927e4((s32) p, ((Obj *) data_02159b14)->unk_06, ((Unk2 *) data_02159b0c)->unk_00, f4, arg1->unk_08, 0);
            break;
        case 1:
            func_020927e4((s32) p, ((Obj *) data_02159b14)->unk_06, ((Unk2 *) data_02159b0c)->unk_00, f4, arg1->unk_0e,
                          arg1->unk_0c);
            break;
        case 2:
            func_020927e4((s32) p, ((Obj *) data_02159b14)->unk_06, ((Unk2 *) data_02159b0c)->unk_00, f4, arg1->unk_10, 0);
            break;
    }
    func_02094b5c((s32) p, (s32) data_0214f954 + 0x1c, (s32) data_0214f954 + 0x2c);
func_0212a398:;
    func_020281f4(h);
}
