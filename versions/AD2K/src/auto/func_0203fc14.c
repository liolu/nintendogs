#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

s32 func_0203fc14(void) {
    return ((Obj *) data_02151e84)->unk_60;
}
