#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_0204459c(s32 arg0) {
    ((Obj *) data_0214b904)->unk_44 = arg0;
}
