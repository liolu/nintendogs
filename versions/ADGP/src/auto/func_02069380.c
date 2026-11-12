#include "m2c.h"

M2C_UNK func_02069454(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02150d66;

void func_02069380(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02069454(&data_02150d66);
}
