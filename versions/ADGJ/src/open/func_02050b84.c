#include "m2c.h"

#include "globals.h"

void func_020518d4(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02031a64(M2C_UNK);
void func_0202eb84(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0202e760(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02051b3c(M2C_UNK, M2C_UNK);
s32 func_0205079c(M2C_UNK, M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_02058ee4(M2C_UNK);
void func_02050b84(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214a674 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214a674 = next;
    func_020518d4(arg0, 8, hi == 0);
}
