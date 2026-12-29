#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02099e9c(M2C_UNK);

void func_02099e50(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02099e9c((s32) &data_0215075e);
}
