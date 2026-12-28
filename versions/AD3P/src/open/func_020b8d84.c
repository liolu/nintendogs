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

extern void func_020a03d8(s32);

s32 func_020b8d84(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_02159290 == 0) {
        v = 0;
        if (((Obj *) data_021592a8)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_0214eefc)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_02042d1c() != 0 && v != 0) {
        obj = func_01ffdb08(func_02042d4c());
        r   = func_02027f78(obj, 3);
        if (*data_02159290 == 0) {
            func_020a03d8(0x3D);
        }
        if (r >= 0x2710 && *data_02159290 == 0) {
            func_02094e84(func_0202817c(obj), -1);
            func_02028184(obj);
            func_02042a0c();
        } else {
            ret = 1;
            func_020ad930(arg0, 0x10);
            func_020ad864(arg0, 0);
            if (*data_02159290 != 9) {
                func_020af798(arg0);
            }
        }
    }
    return ret;
}
