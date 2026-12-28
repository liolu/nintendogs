#include "m2c.h"

#include "globals.h"
s32 func_02027894(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
s32 func_02027710(M2C_UNK arg0, M2C_UNK arg1) {
    s32 a;
    s32 b;
    s32 *p;

    a = func_02027894(arg0, arg1);
    b = func_02027894(arg1, arg0);
    p = (s32 *) ((s8 *) &data_0213aa48 + (2 - a) * 0x3C);
    return (s8) p[2 - b];
}
