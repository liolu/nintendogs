#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;
s32 func_020d52d0(s32 arg0) {
    s32 result = 0;

    if (arg0 == 0x30000) {
        func_01ffdb08((s32) ((Obj *) data_0215b87c)->unk_1c);
        func_020281ec();
        result = func_020bacd0() + 0xC;
    }
    return result;
}
