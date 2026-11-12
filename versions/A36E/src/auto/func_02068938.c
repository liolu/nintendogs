#include "engine.h"
#include "m2c.h"

void func_02069438(M2C_UNK);

extern u16 data_0214d2d0;

void func_02068938(s32 arg0) {
    data_0214d2d0 |= arg0;
    func_02069438(arg0);
}
