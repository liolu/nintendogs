#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020a3d44(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_0213efe0;
            break;
        case 1:
            var_r1 = &data_0213efe8;
            break;
        case 2:
            var_r1 = &data_0213eff0;
            break;
        case 3:
            var_r1 = &data_0213eff8;
            break;
        case 4:
            var_r1 = &data_0213f000;
            break;
        case 5:
            var_r1 = &data_0213f008;
            break;
    }
    return (s32) var_r1;
}
