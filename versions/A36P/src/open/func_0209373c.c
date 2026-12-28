#include "m2c.h"

#include "globals.h"
#pragma opt_propagation off
void func_0209373c(void) {
    u8 sp0[0x10];
    u8 sp1[0x10];
    s32 p = *(s32 *) ((s32) data_02159034 + 0x141C);
    s32 q = p + 0x60;

    func_0200719c(sp0, sp1, p);
    func_02092140(q, sp0, sp1);
}
