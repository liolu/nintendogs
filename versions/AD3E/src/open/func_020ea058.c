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

extern void func_0208e824(s32);

s32 func_020ea058(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 v;
    s32 r;

    ret = 0;
    if (*data_02159e7c == 0) {
        v = 0;
        if (((Obj *) data_02159e94)->unk_84 & 1) {
            v = 1;
        } else if ((u16) (((Unk1 *) &data_0214d5fc)->unk_02 & 0xCF3) != 0) {
            v = 1;
        }
    } else {
        v = 1;
    }
    if (func_020429fc() != 0 && v != 0) {
        obj = func_01ffdb08(func_02042a2c());
        r   = func_02027f68(obj, 3);
        if (*data_02159e7c == 0) {
            func_0208e824(0x3D);
        }
        if (r >= 0x2710 && *data_02159e7c == 0) {
            func_020cffa8(func_0202816c(obj), -1);
            func_02028174(obj);
            func_020426ec();
        } else {
            ret = 1;
            func_020decd0(arg0, 0x10);
            func_020dec04(arg0, 0);
            if (*data_02159e7c != 9) {
                func_020e0af4(arg0);
            }
        }
    }
    return ret;
}
