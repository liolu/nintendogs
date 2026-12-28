#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020bef20(void) {
    return ((Obj *) data_02155660)->unk_20;
}
