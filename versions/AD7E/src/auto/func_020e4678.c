#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1cf0];
    s32 unk_1cf0;
} Obj;

void func_020e4678(s32 arg0) {
    ((Obj *) data_0215b8b4)->unk_1cf0 = arg0;
}
