#include "m2c.h"

#include "globals.h"

void func_020486f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204836c(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_0214fb88 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214fb88 = t;
    func_020486f0(arg0, 1, c);
}
