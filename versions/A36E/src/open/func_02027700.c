#include "m2c.h"

#include "globals.h"
s32 func_02027884(M2C_UNK, M2C_UNK);                /* extern */
s64 func_02080634();
void func_020806c4();
s32 func_02090c54();
void func_02090c70();
void func_02090810();
s32 func_02027700(M2C_UNK arg0, M2C_UNK arg1) {
    s32 a;
    s32 b;
    s32 *p;

    a = func_02027884(arg0, arg1);
    b = func_02027884(arg1, arg0);
    p = (s32 *) ((s8 *) &data_021376c8 + (2 - a) * 0x3C);
    return (s8) p[2 - b];
}
