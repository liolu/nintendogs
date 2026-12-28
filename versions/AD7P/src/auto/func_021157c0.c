#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d84];
    s32 unk_1d80;
} Obj;

s32 func_021157c0(void) {
    return ((Obj *) data_0215bd78)->unk_1d80;
}
