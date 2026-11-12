#include "m2c.h"

M2C_UNK func_020684e0(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0214d2e0;

void func_02068470(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020684e0(&data_0214d2e0);
}
