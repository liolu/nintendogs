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

extern void func_020a066c(s32);

s32 func_020b900c(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_02159b14 == 0) {
        v = 0;
        if (((Obj *) data_02159b2c)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_0214f800)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_02042d8c() != 0 && v != 0) {
        obj = func_01ffdb08(func_02042dbc());
        r   = func_02027fe8(obj, 3);
        if (*data_02159b14 == 0) {
            func_020a066c(0x3D);
        }
        if (r >= 0x2710 && *data_02159b14 == 0) {
            func_020950d4(func_020281ec(obj), -1);
            func_020281f4(obj);
            func_02042a7c();
        } else {
            ret = 1;
            func_020adbb0(arg0, 0x10);
            func_020adae4(arg0, 0);
            if (*data_02159b14 != 9) {
                func_020afa18(arg0);
            }
        }
    }
    return ret;
}
