#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x2];
    s8 unk_8e;
} Obj;
s32 func_0202f344(s32, s32, s32);
s32 func_0202f0fc(s32, s32, s32);
s32 func_0202f068(Obj *arg0, s32 arg1, u32 arg2) {
    switch (arg0->unk_8b) {
        case 0:
            if (arg2 > data_0213b43c[arg0->unk_8e]) {
                return func_0202f344((s32) arg0, arg1, arg2);
            }
            break;
        case 4:
        case 5:
            if (arg2 > 0x64) {
                return func_0202f0fc((s32) arg0, arg1, arg2);
            }
            break;
        case 1:
        case 2:
        case 3:
            return 0;
    }
    return 0;
}
