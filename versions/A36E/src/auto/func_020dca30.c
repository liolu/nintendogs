#include "engine.h"
#include "m2c.h"

void func_020d9b48(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021422cc;

void func_020dca30(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x940) = 0;
    func_020d9b48(0xB, (s32) &data_021422cc, 2);
}
