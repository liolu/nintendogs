#include "m2c.h"

#include "globals.h"
void func_0204824c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047ec8(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_0214b904 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214b904 = t;
    func_0204824c(arg0, 1, c);
}
