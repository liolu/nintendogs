#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020684e0(M2C_UNK);

void func_020683bc(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020684e0((s32) &data_0214d2e6);
}
