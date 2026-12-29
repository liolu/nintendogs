#include "m2c.h"

extern M2C_UNK data_0213858b;

s8 func_02030d68(void *arg0) {
    return *((u8 *) ((s8 *) &data_0213858b + (*M2C_FIELD(arg0, u16 **, 0x9E4) * 0x64)));
}
