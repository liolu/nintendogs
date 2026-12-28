#include "m2c.h"
extern M2C_UNK (*data_021385a8[])(M2C_UNK);
void func_02090508(void *p, s32 v);
void func_020633a4(void *arg0);
s32 func_020633b8(void);
M2C_UNK func_0208120c();
M2C_UNK func_0207fa34(void *p, s32 v);
M2C_UNK func_02081220(s32 arg0);
s32 func_0207145c(void);
s32 func_0207153c(void);
s32 func_02071374(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_0207154c();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
