#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020642a8(M2C_UNK);

void func_02064238(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020642a8((s32) &data_02153740);
}
