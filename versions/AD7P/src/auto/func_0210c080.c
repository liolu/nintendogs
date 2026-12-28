#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11140];
    s32 unk_1113c;
} Obj;

s32 func_0210c080(void) {
    return *((M2C_UNK *) ((s8 *) &data_02148a14 + (((Obj *) data_0215bd78)->unk_1113c * 8)));
}
