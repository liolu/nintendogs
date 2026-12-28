#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020730a0(s32 arg0) {
    if (data_021585d0 == 0) {
        *(M2C_UNK *) arg0 = 0;
        data_021585d0     = arg0;
    }
}
