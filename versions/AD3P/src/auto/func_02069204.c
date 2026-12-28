#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02069274(M2C_UNK);

void func_02069204(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02069274((s32) &data_02150d60);
}
