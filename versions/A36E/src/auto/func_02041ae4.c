#include "m2c.h"

extern M2C_UNK data_02138268;

u16 func_02041ae4(void *arg0) {
    return *((u16 *) ((s8 *) &data_02138268 + (M2C_FIELD(arg0, s8 *, 0x8D) * 2)));
}
