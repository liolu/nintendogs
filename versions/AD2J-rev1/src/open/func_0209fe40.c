#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;
s32 func_0209fe40(s32 arg0) {
    s32 result = 0;

    if (arg0 == 0x30000) {
        func_01ffda04((s32) ((Obj *) data_02153708)->unk_1c);
        func_02028144();
        result = func_020c98e4() + 0xC;
    }
    return result;
}
