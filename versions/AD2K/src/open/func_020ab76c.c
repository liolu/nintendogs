#include "m2c.h"

#include "globals.h"
void func_020ab76c(void) {
    data_0215ca48 = 0;
    func_020873b4();
    if (((*(volatile u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}
