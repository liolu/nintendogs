#include "m2c.h"

#include "globals.h"
void func_020aa5a8(void) {
    data_02159438 = 0;
    func_02004280();
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}
