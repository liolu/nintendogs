#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

s32 func_020d5304(void) {
    return ((Obj *) data_02159334)->unk_2c;
}
