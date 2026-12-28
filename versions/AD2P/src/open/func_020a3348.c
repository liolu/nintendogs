#include "m2c.h"

#include "globals.h"
void func_020a3348(void) {
    u32 *p = (u32 *) data_02159224;
    if (p[0x34 / 4] != 0) {
        p[0x34 / 4] = 0;
    }
}
