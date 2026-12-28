#include "m2c.h"
extern M2C_UNK (*data_0213b6b4[])(M2C_UNK);
void func_020a85c4(void *p, s32 v);
void func_02063b24(void *arg0);
s32 func_02063b38(void);
M2C_UNK func_02080b08();
M2C_UNK func_0207f2d0(void *p, s32 v);
M2C_UNK func_02080b1c(s32 arg0);
s32 func_0206fc5c(void);
s32 func_0206fd3c(void);
s32 func_0206fb74(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_0206fd4c();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
