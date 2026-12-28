#include "m2c.h"

#include "globals.h"

extern u8 data_02144d84[];

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
s32 func_020ba4a4(void);
s32 func_020e8988(void);
s32 func_01ffdb08(s32);
s32 func_020281ec(s32);
s32 func_02028170(s32);
s32 func_020b6748(s32, s32);
s32 func_020d83e8(u32 arg0, s32 arg1) {
    s32 r = (s32) data_02144d84;

    switch (arg0) {
        case 0x30000:
            r = func_020ba4a4();
            break;
        case 0x30002:
            if (arg1 != 0) {
                r = func_020e8988();
            } else {
                r = func_020281ec(func_01ffdb08(((Obj *) data_0215b894)->unk_11c)) + 0x78;
            }
            break;
        case 0x3000D: {
            s32 base = func_020281ec(func_01ffdb08(((Obj *) data_0215b894)->unk_11c)) + 0x90;
            r        = ((Obj *) data_0215b894)->unk_11e * 0x3C + base;
            r += 0x12;
            break;
        }
        case 0x30005: {
            s32 v = func_01ffdb08(((Obj *) data_0215b894)->unk_11c);
            if (v != 0) {
                r = func_020b6748(func_02028170(v), arg1);
            }
            break;
        }
    }
    return r;
}
