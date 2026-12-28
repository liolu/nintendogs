#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1113c];
    s32 unk_1113c;
} Obj;

s32 func_020fc51c(void) {
    return *((M2C_UNK *) ((s8 *) &data_02145210 + (((Obj *) data_02159eb4)->unk_1113c * 8)));
}
