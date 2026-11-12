#include "m2c.h"

M2C_UNK func_0207c3e8(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02151c5c;

void func_0207c320(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02151c5c, s32 *, 0) = arg0;
    M2C_FIELD(&data_02151c5c, s32 *, 4) = arg1;
    func_0207c3e8(&data_02151c5c);
}
