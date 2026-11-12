#include "m2c.h"

M2C_UNK func_0207d16c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02155b7c;

void func_0207d0a4(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02155b7c, s32 *, 0) = arg0;
    M2C_FIELD(&data_02155b7c, s32 *, 4) = arg1;
    func_0207d16c(&data_02155b7c);
}
