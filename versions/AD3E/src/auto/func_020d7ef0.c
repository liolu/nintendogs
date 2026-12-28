#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020d7ef0(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_021443e4;
            break;
        case 1:
            var_r1 = &data_021443ec;
            break;
        case 2:
            var_r1 = &data_021443f4;
            break;
        case 3:
            var_r1 = &data_021443fc;
            break;
        case 4:
            var_r1 = &data_02144404;
            break;
        case 5:
            var_r1 = &data_0214440c;
            break;
    }
    return (s32) var_r1;
}
