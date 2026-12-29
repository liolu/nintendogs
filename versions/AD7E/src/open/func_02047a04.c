#include "m2c.h"

#include "globals.h"

void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02028194(M2C_UNK);
s32 func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_02036368(M2C_UNK);
void func_0202fd30(M2C_UNK);
void func_02047a04(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214fb88 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214fb88 = next;
    func_020486f0(arg0, 8, hi == 0);
}
