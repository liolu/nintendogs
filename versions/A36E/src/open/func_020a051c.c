#include "m2c.h"

#include "globals.h"
void func_020a051c(void) {
    u32 *p = (u32 *) data_02153854;
    if (p[0x34 / 4] != 0) {
        p[0x34 / 4] = 0;
    }
}
