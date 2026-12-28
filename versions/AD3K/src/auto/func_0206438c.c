#include "m2c.h"

#include "globals.h"

M2C_UNK func_02064488(M2C_UNK *);                   /* extern */

void func_0206438c(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02064488(&data_02153748);
}
