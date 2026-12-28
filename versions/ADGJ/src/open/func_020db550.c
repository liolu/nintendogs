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

extern void func_0200d5a0(s32);

s32 func_020db550(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_021554b0 == 0) {
        v = 0;
        if (((Obj *) data_021554c8)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_02149e3c)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_0204c02c() != 0 && v != 0) {
        obj = func_01ffda04(func_0204c05c());
        r   = func_020318b8(obj, 3);
        if (*data_021554b0 == 0) {
            func_0200d5a0(0x3D);
        }
        if (r >= 0x2710 && *data_021554b0 == 0) {
            func_02104614(func_02031abc(obj), -1);
            func_02031ac4(obj);
            func_0204bd1c();
        } else {
            ret = 1;
            func_020d0434(arg0, 0x10);
            func_020d0368(arg0, 0);
            if (*data_021554b0 != 9) {
                func_020d21c4(arg0);
            }
        }
    }
    return ret;
}
