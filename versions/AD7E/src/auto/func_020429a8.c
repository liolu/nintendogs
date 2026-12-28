#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s8 unk_14;
} Obj;

s32 func_020429a8(void) {
    return (s32) ((Obj *) data_0214fb88)->unk_14;
}
