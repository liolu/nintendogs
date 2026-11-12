#include "m2c.h"

M2C_UNK func_02068e8c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0214f460;

void func_02068e1c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02068e8c(&data_0214f460);
}
