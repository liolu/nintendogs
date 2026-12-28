#include "m2c.h"
extern M2C_UNK (*data_0213b654[])(M2C_UNK);
void func_020a86cc(void *p, s32 v);
void func_02063b24(void *arg0);
s32 func_02063b38(void);
M2C_UNK func_0208112c();
M2C_UNK func_0207f90c(void *p, s32 v);
M2C_UNK func_02081140(s32 arg0);
s32 func_0207044c(void);
s32 func_0207052c(void);
s32 func_02070364(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_0207053c();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
