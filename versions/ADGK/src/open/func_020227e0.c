#include "m2c.h"

#include "globals.h"
s32 func_02022964(M2C_UNK, M2C_UNK);                /* extern */
s64 func_0207c550();
void func_0207c5e0();
s32 func_02094630();
void func_0209464c();
void func_020941d4();
s32 func_020227e0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 a;
    s32 b;
    s32 *p;

    a = func_02022964(arg0, arg1);
    b = func_02022964(arg1, arg0);
    p = (s32 *) ((s8 *) &data_0213cd20 + (2 - a) * 0x3C);
    return (s8) p[2 - b];
}
