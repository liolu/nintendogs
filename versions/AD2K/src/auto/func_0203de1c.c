#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

s32 func_0203de1c(void) {
    return (s32) ((Obj *) data_02151e84)->unk_09;
}
