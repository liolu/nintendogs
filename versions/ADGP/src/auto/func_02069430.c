#include "m2c.h"

M2C_UNK func_02069454(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02150d5e;

void func_02069430(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02069454(&data_02150d5e);
}
