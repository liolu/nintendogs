#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

extern void *data_021545d8;

s32 func_02099878(void) {
    return ((Obj *) data_021545d8)->unk_14 + 0x64;
}
