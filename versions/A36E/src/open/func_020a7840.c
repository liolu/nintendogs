#include "m2c.h"

#include "globals.h"
void func_020a7840(void) {
    data_021538cc = 0;
    func_02004270();
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}
