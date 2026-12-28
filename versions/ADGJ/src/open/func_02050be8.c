#include "m2c.h"

#include "globals.h"
void func_020518d4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02031a64(M2C_UNK);
s32 func_0202e9ac(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_0203f798(M2C_UNK);
void func_0203921c(M2C_UNK);
void func_02050be8(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214a674 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214a674 = next;
    func_020518d4(arg0, 8, hi == 0);
}
