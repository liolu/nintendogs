#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

s32 func_020fc1ac(void) {
    return ((Obj *) data_02155688)->unk_14;
}
