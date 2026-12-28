#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020a69b0(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_021423d4;
            break;
        case 1:
            var_r1 = &data_021423dc;
            break;
        case 2:
            var_r1 = &data_021423e4;
            break;
        case 3:
            var_r1 = &data_021423ec;
            break;
        case 4:
            var_r1 = &data_021423f4;
            break;
        case 5:
            var_r1 = &data_021423fc;
            break;
    }
    return (s32) var_r1;
}
