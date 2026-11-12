#include "m2c.h"

M2C_UNK func_02069274(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02150d60;

void func_02069204(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02069274(&data_02150d60);
}
