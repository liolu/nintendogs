#include "m2c.h"

M2C_UNK func_0207cc4c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02153ddc;

void func_0207cb84(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02153ddc, s32 *, 0) = arg0;
    M2C_FIELD(&data_02153ddc, s32 *, 4) = arg1;
    func_0207cc4c(&data_02153ddc);
}
