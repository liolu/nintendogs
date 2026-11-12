#include "m2c.h"

extern M2C_UNK data_021368fc;

void func_020039c8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021368fc + (arg0 * 4))) = arg1;
}
