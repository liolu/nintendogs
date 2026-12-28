#include "m2c.h"

#include "globals.h"
void func_020c77a4(void) {
    data_0215b888 = 0;
    func_020042f0();
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}
