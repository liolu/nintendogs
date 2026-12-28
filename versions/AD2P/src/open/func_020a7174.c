#include "m2c.h"
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
void func_020a7174(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_02081268();
    func_020812f8(&local, (s32) (v >> 32));
    r4 = func_020934d8();
    func_020934f4();
    func_020934f4();
    func_0209307c(r4, 0, 2, &local, v);
}
