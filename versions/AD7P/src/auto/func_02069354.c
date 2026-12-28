#include "m2c.h"

#include "globals.h"

M2C_UNK func_02069428(M2C_UNK *);                   /* extern */

void func_02069354(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02069428(&data_02151546);
}
