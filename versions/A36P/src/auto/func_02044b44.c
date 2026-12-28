#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

s32 func_02044b44(void) {
    return ((Obj *) data_0214f464)->unk_60;
}
