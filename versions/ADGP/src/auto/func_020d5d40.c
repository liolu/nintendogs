#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02144780;
extern s32 data_0215934c;

s32 func_020d5d40(void) {
    return *((M2C_UNK *) ((s8 *) &data_02144780 + (data_0215934c * 4)));
}
