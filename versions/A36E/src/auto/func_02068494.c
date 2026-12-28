#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020684e0(M2C_UNK);

void func_02068494(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020684e0((s32) &data_0214d2de);
}
