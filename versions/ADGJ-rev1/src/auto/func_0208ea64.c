#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_0208ea64(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_0213ba9c;
            break;
        case 1:
            var_r1 = &data_0213baa4;
            break;
        case 2:
            var_r1 = &data_0213baac;
            break;
        case 3:
            var_r1 = &data_0213bab4;
            break;
        case 4:
            var_r1 = &data_0213babc;
            break;
        case 5:
            var_r1 = &data_0213bac4;
            break;
    }
    return (s32) var_r1;
}
