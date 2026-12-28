#include "m2c.h"

#include "globals.h"

extern u8 data_02144d80[];

typedef struct {
    u8 unk_00[0x112];
    s16 unk_112;
} Obj;
s32 func_01ffdb08(s32);
s32 func_020281ec(s32);
s32 func_02028170(s32);
s32 func_020b6748(s32, s32);
s32 func_020e8988(void);
s32 func_020d69c4(s32 arg0, s32 arg1) {
    s32 r = (s32) data_02144d80;

    switch (arg0) {
        case 0x30002:
            r = func_020281ec(func_01ffdb08(((Obj *) data_0215b894)->unk_112)) + 0x78;
            break;
        case 0x30005: {
            s32 v = func_01ffdb08(((Obj *) data_0215b894)->unk_112);
            if (v != 0) {
                r = func_020b6748(func_02028170(v), arg1);
            }
            break;
        }
        case 0x3000D:
            r = func_020e8988();
            break;
    }
    return r;
}
