#include "m2c.h"

#include "globals.h"
#pragma opt_propagation off
void func_020ba250(void) {
    u8 sp0[0x10];
    u8 sp1[0x10];
    s32 p = *(s32 *) ((s32) data_0215b838 + 0x141C);
    s32 q = p + 0x60;

    func_0200720c(sp0, sp1, p);
    func_020b8c28(q, sp0, sp1);
}
