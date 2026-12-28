#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d28];
    s32 unk_1d24;
} Obj;

void func_02110a74(s32 arg0) {
    ((Obj *) data_0215ec98)->unk_1d24 = arg0;
}
