#include "m2c.h"
s64 func_02080cf4();
void func_02080d84();
s32 func_02093720();
void func_0209373c();
void func_020932c4();
void func_020a6fd4(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_02080cf4();
    func_02080d84(&local, (s32) (v >> 32));
    r4 = func_02093720();
    func_0209373c();
    func_0209373c();
    func_020932c4(r4, 0, 2, &local, v);
}
