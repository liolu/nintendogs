#include "m2c.h"

#include "globals.h"

extern u8 data_021445f8[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffdb08(s32);
s32 func_020280f0();
s32 func_0202816c();
s32 func_020cabcc(s32, s32);
s32 func_020e4c84(s32 arg0, s32 arg1) {
    s32 r4 = (s32) data_021445f8;
    s32 t  = func_01ffdb08(((Obj *) data_02159e9c)->unk_0e);

    switch (arg0) {
        case 0x30002:
            r4 = func_0202816c() + 0x78;
            break;
        case 0x30005:
            if (t != 0) {
                r4 = func_020cabcc(func_020280f0(), arg1);
            }
            break;
    }
    return r4;
}
