#include "m2c.h"

#include "globals.h"
#pragma opt_propagation off
void func_02102cb8(void) {
    u8 sp0[0x10];
    u8 sp1[0x10];
    s32 p = *(s32 *) ((s32) data_021569f0 + 0x141C);
    s32 q = p + 0x60;

    func_02007128(sp0, sp1, p);
    func_021017dc(q, sp0, sp1);
}
