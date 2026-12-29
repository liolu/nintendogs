#include "m2c.h"

extern M2C_UNK data_02138588;

s8 func_02030da8(void *arg0) {
    return *((u8 *) ((s8 *) &data_02138588 + (*M2C_FIELD(arg0, u16 **, 0x9E4) * 0x64)));
}
