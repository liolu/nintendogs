#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020a6b50(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_02142300;
            break;
        case 1:
            var_r1 = &data_02142308;
            break;
        case 2:
            var_r1 = &data_02142310;
            break;
        case 3:
            var_r1 = &data_02142318;
            break;
        case 4:
            var_r1 = &data_02142320;
            break;
        case 5:
            var_r1 = &data_02142328;
            break;
    }
    return (s32) var_r1;
}
