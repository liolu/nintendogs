#include "m2c.h"

#include "globals.h"
void func_02043750(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020433cc(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_02151e84 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_02151e84 = t;
    func_02043750(arg0, 1, c);
}
