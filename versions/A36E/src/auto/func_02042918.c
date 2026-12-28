#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

s32 func_02042918(void) {
    return (s32) ((Obj *) data_0214b904)->unk_09;
}
