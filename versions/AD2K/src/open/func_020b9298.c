#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;
s32 func_020b9298(s32 arg0) {
    s32 result = 0;

    if (arg0 == 0x30000) {
        func_01ffd77c((s32) ((Obj *) data_0215ca3c)->unk_1c);
        func_0202324c();
        result = func_020950cc() + 0xC;
    }
    return result;
}
