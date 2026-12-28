#include "m2c.h"

#include "globals.h"
void func_020916f4(void) {
    u32 *p = (u32 *) data_02154598;
    if (p[0x34 / 4] != 0) {
        p[0x34 / 4] = 0;
    }
}
