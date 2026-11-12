#include "engine.h"
#include "m2c.h"

void func_020fc66c(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_02147ac0;

void func_020ff814(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x940) = 0;
    func_020fc66c(0xB, (s32) &data_02147ac0, 2);
}
