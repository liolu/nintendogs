#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02069274(M2C_UNK);

void func_02069150(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02069274((s32) &data_02150d66);
}
