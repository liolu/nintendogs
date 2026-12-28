#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02072208(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02152180;
    data_02152180 = arg0;
    return temp_r2;
}
