#include "m2c.h"
extern M2C_UNK (*data_0213bdf4[])(M2C_UNK);
void func_020c5758(void *p, s32 v);
void func_02063b94(void *arg0);
s32 func_02063ba8(void);
M2C_UNK func_0208134c();
M2C_UNK func_0207f9ec(void *p, s32 v);
M2C_UNK func_02081360(s32 arg0);
s32 func_02070420(void);
s32 func_02070500(void);
s32 func_02070338(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_02070510();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
