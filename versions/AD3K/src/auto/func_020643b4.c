#include "m2c.h"

#include "globals.h"

M2C_UNK func_02064488(M2C_UNK *);                   /* extern */

void func_020643b4(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02064488(&data_02153746);
}
