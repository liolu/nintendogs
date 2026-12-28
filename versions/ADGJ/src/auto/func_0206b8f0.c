#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

s32 func_0206b8f0(void) {
    return ((Obj *) data_0214b688)->unk_7c;
}
