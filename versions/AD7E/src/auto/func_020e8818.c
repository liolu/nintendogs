#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11140];
    s32 unk_1113c;
} Obj;

s32 func_020e8818(void) {
    return *((M2C_UNK *) ((s8 *) &data_021459a0 + (((Obj *) data_0215b8b4)->unk_1113c * 8)));
}
