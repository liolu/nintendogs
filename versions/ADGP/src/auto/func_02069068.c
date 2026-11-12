#include "m2c.h"

extern M2C_UNK data_02150d50;

u16 func_02069068(void) {
    return M2C_FIELD(&data_02150d50, u16 *, 0x18);
}
