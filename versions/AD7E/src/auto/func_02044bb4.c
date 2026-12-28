#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

s32 func_02044bb4(void) {
    return ((Obj *) data_0214fb88)->unk_60;
}
