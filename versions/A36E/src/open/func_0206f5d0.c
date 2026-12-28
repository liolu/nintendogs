#include "m2c.h"
extern M2C_UNK (*data_021382d4[])(M2C_UNK);
void func_020a594c(void *p, s32 v);
void func_02063628(void *arg0);
s32 func_0206363c(void);
M2C_UNK func_02080448();
M2C_UNK func_0207ebf4(void *p, s32 v);
M2C_UNK func_0208045c(s32 arg0);
s32 func_0206f6b8(void);
s32 func_0206f798(void);
s32 func_0206f5d0(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_0206f7a8();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
