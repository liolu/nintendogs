#include "m2c.h"

#include "globals.h"
void func_020103b4(void) {
    u32 *p = (u32 *) data_0214a60c;
    if (p[0x34 / 4] != 0) {
        p[0x34 / 4] = 0;
    }
}
