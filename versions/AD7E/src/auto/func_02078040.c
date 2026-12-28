#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02078040(s32 arg0) {
    if (data_021562d0 == 0) {
        *(M2C_UNK *) arg0 = 0;
        data_021562d0     = arg0;
    }
}
