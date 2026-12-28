#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

s32 func_020e1fbc(void) {
    return ((Obj *) data_0215ac60)->unk_14 + 0x64;
}
