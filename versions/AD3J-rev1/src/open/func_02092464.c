#include "m2c.h"

#include "globals.h"
void func_02092464(void) {
    data_02153714 = 0;
    func_0200420c();
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}
