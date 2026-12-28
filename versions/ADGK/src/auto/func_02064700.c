#include "engine.h"
#include "m2c.h"

void func_02065200(M2C_UNK);

extern u16 data_02153730;

void func_02064700(s32 arg0) {
    data_02153730 |= arg0;
    func_02065200(arg0);
}
