#include "m2c.h"

#include "globals.h"

M2C_UNK func_02068c64(M2C_UNK *);                   /* extern */

void func_02068c1c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02068c64(&data_02150e40);
}
