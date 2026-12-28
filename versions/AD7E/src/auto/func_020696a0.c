#include "engine.h"
#include "m2c.h"

void func_0206a1a0(M2C_UNK);

extern u16 data_02151430;

void func_020696a0(s32 arg0) {
    data_02151430 |= arg0;
    func_0206a1a0(arg0);
}
