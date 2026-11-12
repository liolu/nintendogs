#include "m2c.h"

M2C_UNK func_02068e8c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0214f45e;

void func_02068e40(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02068e8c(&data_0214f45e);
}
