#include "m2c.h"

#include "globals.h"

void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02028194(M2C_UNK);
void func_020253ac(M2C_UNK, M2C_UNK);
void func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02025060(M2C_UNK, M2C_UNK);
void func_020252d4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_02036368(M2C_UNK);
void func_0202fd30(M2C_UNK);
void func_0204867c(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_0214fb88 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214fb88 = t;
    func_020486f0(arg0, 0, c);
}
