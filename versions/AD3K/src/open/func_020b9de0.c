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

extern void func_020a14e0(s32);

s32 func_020b9de0(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_0215ca3c == 0) {
        v = 0;
        if (((Obj *) data_0215ca54)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_0215ae48)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_0203ddec() != 0 && v != 0) {
        obj = func_01ffd77c(func_0203de1c());
        r   = func_02023048(obj, 3);
        if (*data_0215ca3c == 0) {
            func_020a14e0(0x3D);
        }
        if (r >= 0x2710 && *data_0215ca3c == 0) {
            func_02095fdc(func_0202324c(obj), -1);
            func_02023254(obj);
            func_0203dadc();
        } else {
            ret = 1;
            func_020ae984(arg0, 0x10);
            func_020ae8b8(arg0, 0);
            if (*data_0215ca3c != 9) {
                func_020b07ec(arg0);
            }
        }
    }
    return ret;
}
