#include "engine.h"
#include "m2c.h"

void func_0209adf4(M2C_UNK);

extern u16 data_02150750;

void func_0209a2f4(s32 arg0) {
    data_02150750 |= arg0;
    func_0209adf4(arg0);
}
