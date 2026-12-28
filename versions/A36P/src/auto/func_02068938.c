#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02068a84(M2C_UNK);

void func_02068938(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02068a84((s32) &data_02150e48);
}
