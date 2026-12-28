#include "m2c.h"
s64 func_02081488();
void func_02081518();
s32 func_0209368c();
void func_020936a8();
void func_02093218();
void func_020a73f4(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_02081488();
    func_02081518(&local, (s32) (v >> 32));
    r4 = func_0209368c();
    func_020936a8();
    func_020936a8();
    func_02093218(r4, 0, 2, &local, v);
}
