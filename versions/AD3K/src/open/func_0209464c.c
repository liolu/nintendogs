#include "m2c.h"

#include "globals.h"
#pragma opt_propagation off
void func_0209464c(void) {
    u8 sp0[0x10];
    u8 sp1[0x10];
    s32 p = *(s32 *) ((s32) data_0215c640 + 0x141C);
    s32 q = p + 0x60;

    func_0208a2d0(sp0, sp1, p);
    func_02093050(q, sp0, sp1);
}
