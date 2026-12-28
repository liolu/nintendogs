#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020642a8(M2C_UNK);

void func_0206425c(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020642a8((s32) &data_0215373e);
}
