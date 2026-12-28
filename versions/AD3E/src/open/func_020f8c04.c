#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_020f8c04(void) {
    s32 *p = (s32 *) ((s8 *) data_02159eb4 + 0xC4);
    s32 *q = p + 0x268 / 4;

    q[0] = 1;
    q[1] = 0x1E;
}
