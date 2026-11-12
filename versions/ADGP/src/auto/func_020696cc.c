#include "engine.h"
#include "m2c.h"

void func_0206a1cc(M2C_UNK);

extern u16 data_02150d50;

void func_020696cc(s32 arg0) {
    data_02150d50 |= arg0;
    func_0206a1cc(arg0);
}
