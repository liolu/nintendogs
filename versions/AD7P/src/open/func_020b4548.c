#include "m2c.h"
void func_02095678(s32);
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
void func_020b4548(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;

    func_02095678(arg0);
    pad1 = 0;
    func_0206cf80(pad1, (void *) (arg0 + 0x85C), 0x18B0);
    pad2 = 0;
    func_0206cf80(pad2, (void *) (arg0 + 0x210C), 0x500);
}
