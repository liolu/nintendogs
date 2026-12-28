#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11148];
    s32 unk_1113c;
} Obj;

s32 func_0210cad4(void) {
    return *((M2C_UNK *) ((s8 *) &data_0214a4b0 + (((Obj *) data_0215ec98)->unk_1113c * 8)));
}
