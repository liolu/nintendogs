#include "m2c.h"

M2C_UNK func_020686c0(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0214d2e8;

void func_020685c4(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020686c0(&data_0214d2e8);
}
