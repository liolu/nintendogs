#include "m2c.h"
extern M2C_UNK (*data_02137814[])(M2C_UNK);
void func_020cb464(void *p, s32 v);
void func_02092fbc(void *arg0);
s32 func_02092fd0(void);
M2C_UNK func_020b0e80();
M2C_UNK func_020af6a8(void *p, s32 v);
M2C_UNK func_020b0e94(s32 arg0);
s32 func_020a10d0(void);
s32 func_020a11b0(void);
s32 func_020a0fe8(s32 arg0) {
    s32 d;
    s32 q;
    s32 r;
    s32 v;

    d = func_020a11c0();
    r = arg0 % d;
    q = arg0 / d;
    v = q + (r != 0);
    return (((v & 0x1F) != 0) + (v >> 5)) * 4;
}
