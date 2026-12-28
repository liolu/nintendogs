#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020a6dd0(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_02142b94;
            break;
        case 1:
            var_r1 = &data_02142b9c;
            break;
        case 2:
            var_r1 = &data_02142ba4;
            break;
        case 3:
            var_r1 = &data_02142bac;
            break;
        case 4:
            var_r1 = &data_02142bb4;
            break;
        case 5:
            var_r1 = &data_02142bbc;
            break;
    }
    return (s32) var_r1;
}
