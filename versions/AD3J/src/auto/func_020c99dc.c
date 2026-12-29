#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020c99dc(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_0213df18;
            break;
        case 1:
            var_r1 = &data_0213df20;
            break;
        case 2:
            var_r1 = &data_0213df28;
            break;
        case 3:
            var_r1 = &data_0213df30;
            break;
        case 4:
            var_r1 = &data_0213df38;
            break;
        case 5:
            var_r1 = &data_0213df40;
            break;
    }
    return (s32) var_r1;
}
