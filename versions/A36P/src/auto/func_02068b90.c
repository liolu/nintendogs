#include "m2c.h"

#include "globals.h"

M2C_UNK func_02068c64(M2C_UNK *);                   /* extern */

void func_02068b90(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02068c64(&data_02150e46);
}
