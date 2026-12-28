#include "m2c.h"

#include "globals.h"
void func_020f1eb4(void) {
    u32 *p = (u32 *) data_02155000;
    if (p[0x34 / 4] != 0) {
        p[0x34 / 4] = 0;
    }
}
