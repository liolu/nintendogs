#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_0213c410;

s32 func_02027448(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213c410 + (*M2C_FIELD(arg0, u16 **, 0x9E8) * 0x64)));
}
