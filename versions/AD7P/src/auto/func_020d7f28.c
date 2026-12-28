#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x110];
    s32 unk_110;
} Obj;

s32 func_020d7f28(void) {
    return ((Obj *) data_0215ac20)->unk_110;
}
