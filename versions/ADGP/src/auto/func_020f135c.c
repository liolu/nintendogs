#include "m2c.h"

extern M2C_UNK data_02144e48;

void *func_020f135c(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02144e48 + (arg0 * 0x6C));
}
