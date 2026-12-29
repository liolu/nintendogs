#include "m2c.h"

#include "globals.h"
void func_020518d4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02051550(s32 arg0) {
    s32 t;
    s32 c;

    t              = (*data_0214a674 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214a674 = t;
    func_020518d4(arg0, 1, c);
}
