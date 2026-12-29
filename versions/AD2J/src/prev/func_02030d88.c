#include "m2c.h"

extern M2C_UNK data_021385cc;

s32 func_02030d88(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_021385cc + (*M2C_FIELD(arg0, u16 **, 0x9E4) * 0x64)));
}
