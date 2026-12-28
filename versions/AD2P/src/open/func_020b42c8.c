#include "m2c.h"
void func_02095428(s32);
void func_0206cfac(M2C_UNK, void *, M2C_UNK);
void func_020b42c8(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;

    func_02095428(arg0);
    pad1 = 0;
    func_0206cfac(pad1, (void *) (arg0 + 0x85C), 0x18B0);
    pad2 = 0;
    func_0206cfac(pad2, (void *) (arg0 + 0x210C), 0x500);
}
