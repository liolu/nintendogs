#include "m2c.h"
extern M2C_UNK (*data_0213d92c[])(M2C_UNK);
void func_020a9720(void *p, s32 v);
void func_0205ebf4(void *arg0);
s32 func_0205ec08(void);
M2C_UNK func_0207c414();
M2C_UNK func_0207aa4c(void *p, s32 v);
M2C_UNK func_0207c428(s32 arg0);
s32 func_0206b480(void);
s32 func_0206b560(void);
s32 func_0206b398(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_0206b570();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
