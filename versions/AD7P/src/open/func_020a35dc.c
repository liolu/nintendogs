#include "m2c.h"

#include "globals.h"
void func_020a35dc(void) {
    u32 *p = (u32 *) data_02159aa8;
    if (p[0x34 / 4] != 0) {
        p[0x34 / 4] = 0;
    }
}
