#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x1d84];
    s32 unk_1d80;
} Obj;

s32 func_020f1f58(void) {
    return ((Obj *) data_0215b8b4)->unk_1d80;
}
