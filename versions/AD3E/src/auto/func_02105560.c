#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d80];
    s32 unk_1d80;
} Obj;

s32 func_02105560(void) {
    return ((Obj *) data_02159eb4)->unk_1d80;
}
