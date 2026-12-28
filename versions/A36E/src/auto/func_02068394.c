#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020684e0(M2C_UNK);

void func_02068394(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020684e0((s32) &data_0214d2e8);
}
