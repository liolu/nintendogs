#include "m2c.h"

#include "globals.h"

s32 func_02027904(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02081488();
void func_02081518();
s32 func_020ba234();
void func_020ba250();
void func_020b9dac();
s32 func_02027780(M2C_UNK arg0, M2C_UNK arg1) {
    s32 a;
    s32 b;
    s32 *p;

    a = func_02027904(arg0, arg1);
    b = func_02027904(arg1, arg0);
    p = (s32 *) ((s8 *) &data_0213b1e8 + (2 - a) * 0x3C);
    return (s8) p[2 - b];
}
