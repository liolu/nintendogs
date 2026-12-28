#include "m2c.h"
void func_02092afc(s32);
void func_0206c218(M2C_UNK, void *, M2C_UNK);
void func_020b13a8(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;

    func_02092afc(arg0);
    pad1 = 0;
    func_0206c218(pad1, (void *) (arg0 + 0x85C), 0x18B0);
    pad2 = 0;
    func_0206c218(pad2, (void *) (arg0 + 0x210C), 0x500);
}
