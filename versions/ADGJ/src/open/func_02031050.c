#include "m2c.h"

#include "globals.h"
s32 func_020311d4(M2C_UNK, M2C_UNK);                /* extern */
s64 func_020b0fbc();
void func_020b104c();
s32 func_02102ca0();
void func_02102cbc();
void func_0210285c();
s32 func_02031050(M2C_UNK arg0, M2C_UNK arg1) {
    s32 a;
    s32 b;
    s32 *p;

    a = func_020311d4(arg0, arg1);
    b = func_020311d4(arg1, arg0);
    p = (s32 *) ((s8 *) &data_02136bfc + (2 - a) * 0x3C);
    return (s8) p[2 - b];
}
