#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02099e9c(M2C_UNK);

void func_02099e2c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02099e9c((s32) &data_02150760);
}
