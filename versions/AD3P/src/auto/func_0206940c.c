#include "m2c.h"

#include "globals.h"

M2C_UNK func_02069454(M2C_UNK *);                   /* extern */

void func_0206940c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02069454(&data_02150d60);
}
