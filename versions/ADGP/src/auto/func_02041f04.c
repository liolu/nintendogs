#include "m2c.h"

extern M2C_UNK data_0213b5e8;

u16 func_02041f04(void *arg0) {
    return *((u16 *) ((s8 *) &data_0213b5e8 + (M2C_FIELD(arg0, s8 *, 0x8D) * 2)));
}
