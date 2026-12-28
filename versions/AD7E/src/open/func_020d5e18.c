#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Obj;

extern void func_02117288(s32);

s32 func_020d5e18(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_0215b87c == 0) {
        v = 0;
        if (((Obj *) data_0215b894)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_0214f700)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_02042d8c() != 0 && v != 0) {
        obj = func_01ffdb08(func_02042dbc());
        r   = func_02027fe8(obj, 3);
        if (*data_0215b87c == 0) {
            func_02117288(0x3D);
        }
        if (r >= 0x2710 && *data_0215b87c == 0) {
            func_020bbc7c(func_020281ec(obj), -1);
            func_020281f4(obj);
            func_02042a7c();
        } else {
            ret = 1;
            func_020ca9bc(arg0, 0x10);
            func_020ca8f0(arg0, 0);
            if (*data_0215b87c != 9) {
                func_020cc824(arg0);
            }
        }
    }
    return ret;
}
