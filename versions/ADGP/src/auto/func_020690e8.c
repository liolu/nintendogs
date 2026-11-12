#include "m2c.h"

extern M2C_UNK data_02150d50;

u16 func_020690e8(void) {
    return M2C_FIELD(&data_02150d50, u16 *, 0x10);
}
