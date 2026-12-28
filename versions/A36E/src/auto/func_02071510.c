#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02071510(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0214e6fc;
    data_0214e6fc = arg0;
    return temp_r2;
}
