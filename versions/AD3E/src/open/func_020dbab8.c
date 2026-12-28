#include "m2c.h"

#include "globals.h"
void func_020dbab8(void) {
    data_02159e88 = 0;
    func_02004270();
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}
