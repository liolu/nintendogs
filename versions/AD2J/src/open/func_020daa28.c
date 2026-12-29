#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;
s32 func_020daa28(s32 arg0) {
    s32 result = 0;

    if (arg0 == 0x30000) {
        func_01ffda04((s32) ((Obj *) data_021554b0)->unk_1c);
        func_02031abc();
        result = func_02103718() + 0xC;
    }
    return result;
}
