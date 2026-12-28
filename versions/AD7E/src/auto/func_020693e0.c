#include "m2c.h"

#include "globals.h"

M2C_UNK func_02069428(M2C_UNK *);                   /* extern */

void func_020693e0(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02069428(&data_02151440);
}
