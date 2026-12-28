#include "engine.h"
#include "m2c.h"

void func_020699dc(M2C_UNK);

extern u16 data_02150e30;

void func_02068edc(s32 arg0) {
    data_02150e30 |= arg0;
    func_020699dc(arg0);
}
