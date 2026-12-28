#include "m2c.h"
void func_02096580(s32);
void func_02067fe0(M2C_UNK, void *, M2C_UNK);
void func_020b531c(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;

    func_02096580(arg0);
    pad1 = 0;
    func_02067fe0(pad1, (void *) (arg0 + 0x85C), 0x18B0);
    pad2 = 0;
    func_02067fe0(pad2, (void *) (arg0 + 0x210C), 0x500);
}
