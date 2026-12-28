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

extern void func_020ef068(s32);

s32 func_020a0988(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_02153708 == 0) {
        v = 0;
        if (((Obj *) data_02153720)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_0214affc)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_020426b4() != 0 && v != 0) {
        obj = func_01ffda04(func_020426e4());
        r   = func_02027f40(obj, 3);
        if (*data_02153708 == 0) {
            func_020ef068(0x3D);
        }
        if (r >= 0x2710 && *data_02153708 == 0) {
            func_020ca74c(func_02028144(obj), -1);
            func_0202814c(obj);
            func_020423a4();
        } else {
            ret = 1;
            func_0209565c(arg0, 0x10);
            func_02095590(arg0, 0);
            if (*data_02153708 != 9) {
                func_02097480(arg0);
            }
        }
    }
    return ret;
}
