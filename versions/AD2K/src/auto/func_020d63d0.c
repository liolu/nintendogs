#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020d63d0(void) {
    return ((Obj *) data_0215cae0)->unk_20;
}
