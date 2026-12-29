#include "m2c.h"
s64 func_020b0fbc();
void func_020b104c();
s32 func_02102c9c();
void func_02102cb8();
void func_02102858();
void func_020c9fe4(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_020b0fbc();
    func_020b104c(&local, (s32) (v >> 32));
    r4 = func_02102c9c();
    func_02102cb8();
    func_02102cb8();
    func_02102858(r4, 0, 2, &local, v);
}
