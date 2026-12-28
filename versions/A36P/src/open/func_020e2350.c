#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;
s32 func_020df9bc(void);
extern u8 data_0215aeb0[];
extern u32 data_0215be10;
s32 func_020e2350(void) {
    u32 t;

    if (func_020df9bc() == 0) {
        return 0;
    }
    t = ((Obj *) data_0215aeb0)->unk_10;
    if (t > 0x12C && ((Obj *) data_0215aeb0)->unk_14 > t * 7 / 10 && ((Obj *) data_0215aeb0)->unk_18 < t * 8 / 100) {
        if (data_0215be10 < 0xFFFF) {
            data_0215be10++;
        }
        if (data_0215be10 == 4) {
            return 1;
        }
    } else {
        data_0215be10 = 0;
    }
    return 0;
}
