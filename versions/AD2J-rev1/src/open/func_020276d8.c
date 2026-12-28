#include "m2c.h"

#include "globals.h"
s32 func_0202785c(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02081348();
void func_020813d8();
s32 func_020c8e4c();
void func_020c8e68();
void func_020c8a08();
s32 func_020276d8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 a;
    s32 b;
    s32 *p;

    a = func_0202785c(arg0, arg1);
    b = func_0202785c(arg1, arg0);
    p = (s32 *) ((s8 *) &data_02137990 + (2 - a) * 0x3C);
    return (s8) p[2 - b];
}
