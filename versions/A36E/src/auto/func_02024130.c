#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf];
    s8 unk_0f;
} Obj;

s32 func_02024130(void) {
    return (s32) ((Obj *) data_0214b904)->unk_0f;
}
