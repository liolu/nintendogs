#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02077244(s32 arg0) {
    if (data_02151c40 == 0) {
        *(M2C_UNK *) arg0 = 0;
        data_02151c40     = arg0;
    }
}
