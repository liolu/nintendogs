#include "engine.h"
#include "m2c.h"

extern s32 data_02155b60;

void func_02077ff8(s32 arg0) {
    if (data_02155b60 == 0) {
        *(M2C_UNK *) arg0 = 0;
        data_02155b60     = arg0;
    }
}
