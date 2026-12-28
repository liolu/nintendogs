#include "engine.h"
#include "m2c.h"
#include "globals.h"


extern u32 data_02141158[];

s32 func_020aacbc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02141158 + (arg0 * 4)));
}
