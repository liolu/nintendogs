#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_020e93d4(void) {
    s32 *p = (s32 *) ((s8 *) data_021554e8 + 0xC4);
    s32 *q = p + 0x268 / 4;

    q[0] = 1;
    q[1] = 0x1E;
}
